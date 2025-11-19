# Task 0 – Basic Integer Operations

This repository contains a minimal C++ console program that reads two integers, prints their sum, difference, and product, and lists the positive divisors of the first integer.

## Building and running with CMake (Visual Studio compatible)
1. Ensure you have a compiler toolchain installed (e.g., Visual Studio with "Desktop development with C++").
2. From Visual Studio, select **File → Open → CMake...** and choose this folder, or from a terminal run:
   ```powershell
   cmake -S . -B build
   cmake --build build
   .\build\Task0.exe
   ```

## Sample usage
```
Input:  20 12
Output:
Sum: 32
Difference (first - second): 8
Product: 240
Divisors of 20: 1 2 4 5 10 20
```

## Notes
- If the first integer is zero, the program explains that every integer divides zero (infinite divisors).
- For negative first integers, the program lists positive divisors of its absolute value.
