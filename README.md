# Celise Engine
### Building on Windows
To build the engine, you will need to have following installed:
- CMake (version 3.20 or higher)
- A C++ compiler that supports C++17 (e.g., GCC, Clang, MSVC)
- git (required, for cloning the repository)
- Ninja (required, for faster builds)

1. Building:
```bash
git clone --recurse-submodules https://github.com/execphantasmagoria/CeliseEngine.git
cd CeliseEngine
cmake -S . -B out/build/Release/msvc_ninja -G "Ninja" -DCMAKE_BUILD_TYPE=Release
cmake --build out/build/Release/msvc_ninja/ -j
```
2. Running:
```bash
out/build/Release/msvc_ninja/src/Celise.exe
```