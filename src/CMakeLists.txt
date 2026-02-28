project ("Celise")

set(RAYLIB_CPP_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/engine/raylib-cpp/include")
set(FLECS_INCLUDE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/engine/flecs/include")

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
    raylib
    flecs::flecs_static
)

target_include_directories(Celise PRIVATE
    "${RAYLIB_CPP_INCLUDE_DIR}"
    "${FLECS_INCLUDE_DIR}"
 )

# TODO: Link flecs statically and remove this copy command.

target_compile_definitions(Celise PRIVATE FLECS_STATIC)

# TODO: Remove this when minimum required CMake version is 3.13 or greater. Update to latest CMake version is recommended.

if (WIN32)
    target_link_libraries(Celise PRIVATE 
        winmm
        kernel32
        user32
        gdi32
        shell32
    )
endif()
