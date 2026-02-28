# CMakeList.txt : Top-level CMake project file, do global configuration
# and include sub-projects here.
#
cmake_minimum_required (VERSION 3.12)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# project declaration
project ("CeliseRaylibCPP")

# Enable Hot Reload for MSVC compilers if supported.
# Set the policy and debug-info-format only after the project() call so the
# compiler is detected first. Guard by MSVC so this does not affect other
# toolchains (e.g. Clang/Ninja).
if (MSVC AND POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  # Use EditAndContinue for Debug/RelWithDebInfo, ProgramDatabase otherwise.
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<$<OR:$<CONFIG:Debug>,$<CONFIG:RelWithDebInfo>>:EditAndContinue>$<$<NOT:$<OR:$<CONFIG:Debug>,$<CONFIG:RelWithDebInfo>>>:ProgramDatabase>")
endif()

# Create single CMakeLists.txt to build the entire project.

# Include sub-projects.

# set(CMAKE_MSVC_RUNTIME_LIBRARY "MultiThreadedDLL" CACHE STRING "MSVC runtime library" FORCE)
add_subdirectory("src/engine/flecs")
add_subdirectory("src/engine/raylib")
add_subdirectory("src/engine/raylib-cpp")
add_subdirectory ("src")

