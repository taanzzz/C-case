# Complex Number Calculator
A C++ program that performs arithmetic operations on complex numbers.
---

## 📁 Project Files

| File | Description |
|------|-------------|
| `Complex.h` | Header file containing Complex class declaration |
| `Complex.cpp` | Implementation of Complex class and operator overloading |
| `ComplexMain.cpp` | Main program with calculator functionality |

---

## 📋 Features

- Addition of complex numbers (`+`)
- Subtraction of complex numbers (`-`)
- Multiplication of complex numbers (`*`)
- Division of complex numbers (`/`)
- Input/Output in format: `(real, imaginary)`

---

## 🔧 How to Compile

### Windows (Command Prompt / PowerShell)

```bash
g++ -o calculator.exe Complex.cpp ComplexMain.cpp
```

### Mac / Linux (Terminal)

```bash
g++ -o calculator Complex.cpp ComplexMain.cpp
```

### Alternative (All Systems)

```bash
g++ -std=c++11 -o calculator Complex.cpp ComplexMain.cpp
```

---

## ▶️ How to Run

### Windows (Command Prompt)

```bash
calculator.exe
```

### Windows (PowerShell)

```bash
.\calculator.exe
```

### Mac / Linux (Terminal)

```bash
./calculator
```

---

## 💻 Sample Usage

```
Welcome to complex calculator:
Enter your complex numbers in the following format: (r, i)
Possible operations: + - / *

?: (4, 6) + (5, 8)
= (9, 14)

?: (7, 8) - (3, 7)
= (4, 1)

?: (5, 7) * (3, 8)
= (-41, 61)

?: (6, 8) / (5, 8)
= (1.05618, 0.0898876)
```

---

## ⏹️ How to Exit

| System | Exit Command |
|------|------|
| Windows | Press **Ctrl + Z** then **Enter** |
| Mac / Linux | Press **Ctrl + D** |

---

## 📐 Complex Number Operations Formula

| Operation | Formula | Result |
|-----------|--------|--------|
| Addition | (a, b) + (c, d) | (a+c, b+d) |
| Subtraction | (a, b) - (c, d) | (a-c, b-d) |
| Multiplication | (a, b) * (c, d) | (ac-bd, ad+bc) |
| Division | (a, b) / (c, d) | ((ac+bd)/(c²+d²), (bc-ad)/(c²+d²)) |

---

## ⚠️ Requirements

- C++ Compiler (**g++ recommended**)
- C++11 or later

Check if `g++` is installed:

```bash
g++ --version
```

---

## 📦 Install g++

### Windows
- Download and install **MinGW**
- Or install via **MSYS2**

### Mac

```bash
xcode-select --install
```

### Linux (Ubuntu / Debian)

```bash
sudo apt update
sudo apt install g++
```

### Linux (Fedora)

```bash
sudo dnf install gcc-c++
```