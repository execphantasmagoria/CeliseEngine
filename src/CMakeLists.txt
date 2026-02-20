cmake_minimum_required (VERSION 3.8)

# Enable Hot Reload for MSVC compilers if supported.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("Celise")

set(CMAKE_CXX_STANDARD 17)

set(RAYLIB_INCLUDE_DIR "${CMAKE_SOURCE_DIR}/src/engine/raylib/src")
set(RAYLIB_LIB_DIR "${CMAKE_SOURCE_DIR}/src/engine/raylib/build-x64-debug/raylib/Debug")
set(RAYLIB_CPP_INCLUDE "${CMAKE_SOURCE_DIR}/src/engine/raylib-cpp/include")
set(FLECS_INCLUDE_DIR "${CMAKE_SOURCE_DIR}/src/engine/flecs-4.1.2/include")
set(FLECS_LIB_DIR "${CMAKE_SOURCE_DIR}/src/engine/flecs-4.1.2/flecs_debug_build/Debug")

include_directories(${RAYLIB_INCLUDE_DIR})
link_directories(${RAYLIB_LIB_DIR})
include_directories(${RAYLIB_CPP_INCLUDE})
include_directories(${FLECS_INCLUDE_DIR})
link_directories(${FLECS_LIB_DIR})

add_executable(Celise
    "main.cpp"
    "Celise.cpp"
    "Celise.hpp"
    "engine/Engine.hpp"
    "engine/Engine.cpp"
    "engine/Logger.hpp"
    "engine/Scene.hpp"
    "engine/SceneManager.hpp"
    "engine/SceneManager.cpp"
 "engine/System.cpp" "engine/SceneFactory.cpp")

# TODO: Make it cross-platform by using CMake's find_package for raylib and flecs.

target_link_libraries(Celise PRIVATE
    "${RAYLIB_LIB_DIR}/raylib.lib"
    "${FLECS_LIB_DIR}/flecs.lib"
    winmm
    kernel32
    user32
    gdi32
    shell32
)

# TODO: Link flecs statically and remove this copy command.

add_custom_command(TARGET Celise POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_if_different
        "${FLECS_LIB_DIR}/flecs.dll"
        $<TARGET_FILE_DIR:Celise>
)

# TODO: Remove this when minimum required CMake version is 3.13 or greater. Update to latest CMake version is recommended.

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Celise PROPERTY CXX_STANDARD 20)
endif()
