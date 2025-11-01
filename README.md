# 📦 C++ Modular Project Template

A modern, modular **CMake-based C++ project** template designed for scalability and clean separation between core modules, global utilities, configuration, and third-party dependencies.

---

## 📁 Folder Structure

```bash
├── CMakeLists.txt              # Root CMake build file
├── config/                     # Configuration files (JSON, etc.)
│   └── config.json.example
│
├── example/                    # Example module showing how to define new modules
│   ├── CMakeLists.txt
│   ├── include/
│   │   └── example.hpp
│   └── src/
│       └── example.cpp
│
├── external/                   # Third-party headers (header-only libraries)
│   ├── CMakeLists.txt
│   └── include/
│       └── json.hpp
│
├── global/                     # Global utilities and helpers shared across modules
│   ├── CMakeLists.txt
│   ├── include/
│   │   └── Helper.hpp
│   └── src/
│       └── Helper.cpp
│
└── modules/                    # Main feature modules
    └── HelloWorld/             # Example module
        ├── CMakeLists.txt
        ├── include/
        │   └── HelloWorld.h
        ├── src/
        │   └── HelloWorld.cpp
        └── main.cpp            # Entry point for this module
```

> 🧩 **Note:**  
> You can create additional modules under `modules/` by copying the `HelloWorld` structure.  
> Similarly, `global/` and `external/` can include any number of header/source files.

---

## ⚙️ Build Instructions

### 1️⃣ Configure the project
Recommended CMake command:
```bash
cmake -S . -B build
```

### 2️⃣ Build (Debug mode)
```bash
cmake --build ./build
```

### 3️⃣ Build (Release mode)
```bash
cmake --build ./build --config Release
```

### 4️⃣ Build specific target (e.g., HelloWorld)
```bash
cmake --build ./build --target HelloWorld
```

---

## 🧱 Output Structure

When built, CMake generates:
```
bin/    → Executables
lib/    → Compiled libraries
build/  → Intermediate build files
```

Both `bin` and `lib` are created automatically at the root level.

---

## 🧩 Adding a New Module

To add a new module:
1. Copy the `modules/HelloWorld` directory.
2. Rename it (e.g., `modules/MyModule`).
3. Update the `CMakeLists.txt` inside your new module with the correct names.
4. Add your `.cpp` and `.h` files.
5. Build your new target:
   ```bash
   cmake --build ./build --target MyModule
   ```

No need to modify the root `CMakeLists.txt` — it’s designed to auto-include all modules.

---

## 🔗 Linking global, external, or Custom Directories

If your module needs to use code from:

The **global/** directory
The **external/** directory

Or any custom directory you’ve added

Then you must update your module’s CMakeLists.txt file to link them using target_link_libraries.

Example:

```
target_link_libraries(${MODULE_NAME}
    PRIVATE
        global
        external
        ...         #your libraries
)
```

> ⚠️ This ensures that your module correctly references shared code, utilities, or third-party libraries.

---

## 📚 Configuration

- JSON configuration files are stored under `config/`.
- You can define custom `.json` files and load them in your modules.
- The template includes `config.json.example` as a starting point.

---

## 🧠 Notes

- `external/` is for header-only third-party libraries.
- `global/` is for common helpers or global logic shared across modules.
- `example/` shows how to define and include your own directory/module outside the standard `modules/` path.

---

## 🧰 Requirements

- CMake ≥ 3.16  
- C++17 or higher  
- Compatible with GCC, Clang, and MSVC  

---

## 🚀 Quick Start

```bash
git clone <your-repo-url>
cd <project-name>
cmake -S . -B build
cmake --build ./build
./bin/HelloWorld   # or your module name
```
