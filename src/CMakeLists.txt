# Project Name
project ("Celise")
# Project Version
set (PROJECT_VERSION_MAJOR 0)
set (PROJECT_VERSION_MINOR 1)

# Setting Inlcude Directories

set(RAYLIB_CPP_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/engine/raylib-cpp/include")
set(FLECS_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/engine/flecs/include")

# Source and Header Files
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

target_link_libraries(Celise PRIVATE
    raylib
    flecs::flecs_static
)

target_include_directories(Celise PRIVATE
    "${RAYLIB_CPP_INCLUDE_DIR}"
    "${FLECS_INCLUDE_DIR}"
 )

target_compile_definitions(Celise PRIVATE FLECS_STATIC)

if(CMAKE_CXX_COMPILER_ID MATCHES "Clang")
  target_compile_options(raylib PRIVATE -Wno-tautological-compare)
endif()

if (WIN32)
    target_link_libraries(Celise PRIVATE 
        winmm
        kernel32
        user32
        gdi32
        shell32
    )
endif()
