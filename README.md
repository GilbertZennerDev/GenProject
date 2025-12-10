# 🚀 GenProject: The Ultimate Multi-Language Project Boilerplate Creator

[](https://www.google.com/search?q=LICENSE)
[](https://en.wikipedia.org/wiki/C11_\(C_standard_revision\))
[](https://github.com/42School/norminette)

## ✨ Overview

**GenProject** is a minimalist, powerful command-line utility designed to instantly set up a perfectly organized development environment for multi-language projects. Stop wasting time manually creating directories—get straight to coding\!

This utility is built with **efficiency** (Python) and **robustness** (C) in mind, ensuring a clean, reliable, and standardized workspace structure with a single command.

## 🎯 Features

  * **Instant Setup:** Creates your entire project structure in one command.
  * **Standardized Structure:** Generates a root folder with dedicated subdirectories for common languages:
      * `/py` (Python)
      * `/c` (C/C++)
      * `/cpp` (C++)
      * `/java` (Java)
  * **Clean C Implementation:** The core C program is **memory leak-free** and adheres strictly to **Norminette** coding standards (e.g., 42 School).
  * **Safe and Robust:** Uses `fork()` and `execvp()` in the C implementation for the most secure and reliable system calls.

## 🛠️ Usage

To initialize a new project, simply pass your desired project name as an argument.

### 1\. Execute the Program

```bash
./GenProject <PROJECT_NAME>
```

### 2\. Example

To start a new project named `Awesome-App`:

```bash
./GenProject Awesome-App
```

### 3\. Resulting Structure

Your file system will now contain the following clean structure:

```
Awesome-App/
├── c/
├── cpp/
├── java/
└── py/
```

## ⚙️ Installation (Compilation)

Since this project is primarily implemented in C, you will need to compile the source code.

1.  **Clone the Repository:**

    ```bash
    git clone https://github.com/GilbertZennerDev/GenProject.git
    cd GenProject
    ```

2.  **Compile the Source:**
    Use your preferred C compiler (e.g., `gcc` or `clang`). Assuming your C source files are named appropriately:

    ```bash
    gcc -Wall -Wextra -Werror main.c -o GenProject
    ```

3.  **Run:**

    ```bash
    ./GenProject MyNewProject
    python3 app.py MyNewProject
    ```

## 💡 Implementation Highlights (For Developers)

The C implementation showcases key systems programming concepts:

  * **Process Control:** Utilizes `fork()` to create a child process.
  * **Command Execution:** Uses `execvp()` to execute the system `mkdir -p` command directly, which is more efficient and safer than using `system()`.
  * **Resource Management:** The `ft_free_data` function is a model of excellence, ensuring all dynamically allocated memory from `strdup` and `malloc` is freed via `wait(NULL)` before the parent process exits. **Guaranteed memory-leak free\!**

## 🤝 Contribution

Contributions are what make the open-source community such an amazing place to learn, inspire, and create. Any contributions you make are **greatly appreciated**.

1.  Fork the Project
2.  Create your Feature Branch (`git checkout -b feature/AmazingFeature`)
3.  Commit your Changes (`git commit -m 'Add some AmazingFeature'`)
4.  Push to the Branch (`git push origin feature/AmazingFeature`)
5.  Open a Pull Request

