# Mathematics System (C Console Application)

A menu-driven C console application that brings together five everyday calculation tools—a **Simple Calculator**, **GPA Calculator**, **Money Convertor**, **Shapes Calculator**, and **Solids Calculator**—in a single interactive program.

## Features

* **Simple Calculator:** Performs basic arithmetic operations (`+`, `-`, `*`, `/`) on floating-point numbers with option to continue, return to the main menu, or exit.
* **GPA Calculator:** Calculates the weighted Grade Point Average (GPA) across multiple subjects based on subject credits and grade points, resetting totals cleanly for each calculation round.
* **Money Convertor:** Converts amounts between **LKR** and any other currency using a user-provided exchange rate.
* **Shapes Calculator:** Calculates the perimeter and area of 2D shapes (**Square**, **Triangle**, **Rectangle**, and **Circle**).
* **Solids Calculator:** Calculates the surface area and volume (capacity) of 3D solids (**Cube**, **Cuboid**, **Sphere**, **Cylinder**, and **Cone**), with UTF-8 console output support on Windows (`SetConsoleOutputCP(65001)`).

## Navigation Controls

* **Main Menu:** Select options `1`–`5` to open a module.
* **After a Calculation:**
  * Press any key to run another calculation in the current module.
  * Press `!` to return to the Main Menu.
  * Press `#` to exit the program.

## Getting Started

### Prerequisites

* A C compiler such as **GCC** (MinGW / Code::Blocks) or **MSVC** on **Windows** (required for `<windows.h>` and `SetConsoleOutputCP`).

### Compile & Run

Using `gcc` in Command Prompt / PowerShell:

```bash
gcc main.c -o math_system.exe
.\math_system.exe