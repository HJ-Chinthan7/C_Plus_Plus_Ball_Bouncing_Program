# Raylib Bouncing Ball

A simple C++ animation using Raylib where a ball bounces off the screen edges.

##  Prerequisites (MSYS2 Setup)

1. **Install MSYS2**: Download from [msys2.org](https://msys2.org).
2. **Install Tools**: Open the **UCRT64 Terminal** and run:
   ```bash
   pacman -S mingw-w64-ucrt-x86_64-gcc mingw-w64-ucrt-x86_64-cmake mingw-w64-ucrt-x86_64-raylib
   ```
3. **Environment Path**: Add `C:\msys64\ucrt64\bin` to your Windows System Path.

##  Getting Started

1. **Clone the repository**:
   ```bash
   git clone <repostiory link>
   cd YOUR_REPO_NAME
   ```

3. **Create a Build Folder**:
   ```bash
   mkdir build
   ```
4. **Go To Build Folder**:
   ```bash
   cd build 
   ```

5. **Configure with CMake**:
   ```bash
   cmake ..
   ```

6. **Build the project**:
   ```bash
   cmake --build .
   ```

7. **Run the application**:
   ```bash
  ./ballBouncing.exe
   ```
