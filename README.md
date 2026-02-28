# Celise Engine
## Building
To build the engine, you will need to have following installed:
- CMake (version 3.12 or higher)
- A C++ compiler that supports C++17 (e.g., GCC, Clang, MSVC)
- Git (for cloning the repository)
- Ninja
### Windows
1. Clone the repository:
```bash
git clone --recurse-submodules https://github.com/execphantasmagoria/CeliseEngine.git
```
2. Navigate to the project directory:
```bash
cd CeliseEngine
```
3. Build the project using CMake:
```bash
mkdir build && cd build
cmake .. -G "Ninja" -DCMAKE_BUILD_TYPE=Release
cmake --build . -j
```

### Linux
1. Install necessary dependencies (this example uses apt for Debian-based distributions):
```bash
sudo apt update
sudo apt install git clang ninja-build libx11-dev libxrandr-dev libxinerama-dev libxcursor-dev libxi-dev libgl1-mesa-dev libglu1-mesa-dev
```
2. Clone the repository:
```bash
git clone --recurse-submodules https://github.com/execphantasmagoria/CeliseEngine.git
```
3. Navigate to the project directory:
```bash
cd CeliseEngine
```
4. Build the project manually using CMake:
```bash
mkdir build && cd build
cmake .. -G "Ninja" -DCMAKE_BUILD_TYPE=Release
cmake --build . -j
```