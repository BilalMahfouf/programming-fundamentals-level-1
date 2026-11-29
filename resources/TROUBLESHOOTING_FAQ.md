# Troubleshooting & FAQ

Quick fixes for the most common problems beginners hit while running code in this repository.

---

## Python 3

### `python3: command not found`
On some systems the command is `python` instead of `python3`. Run `python --version` to check.
If Python is not installed, see [getting-started/PREREQUISITES.md](../getting-started/PREREQUISITES.md).

### `SyntaxError: invalid syntax`
Read the **line number** in the error message and go to that exact line.
Common causes: missing colon (`:`) after `if`/`else`/`for`/`def`, unmatched parentheses or quotes, using `=` instead of `==` in a condition.

### `IndentationError: expected an indented block`
Python uses indentation to define blocks — never mix spaces and tabs. The line after `if`, `for`, `def`, etc. must be indented exactly 4 spaces.

### `ValueError: invalid literal for int() with base 10`
You called `int()` on a string that is not a whole number (e.g., `"3.5"` or `"abc"`).
If your input can be a decimal, use `float()` instead of `int()`.

### `NameError: name '...' is not defined`
You used a variable before assigning it, or you have a typo in the name (Python is case-sensitive).

---

## C (GCC)

### `gcc: command not found`
Install GCC: `sudo apt install gcc` (Ubuntu) · `sudo pacman -S gcc` (Arch) · `sudo dnf install gcc` (Fedora).

### `error: ... undeclared (first use in this function)`
You used a variable or function without declaring it first. Declare all variables at the top of the function.

### `warning: implicit declaration of function '...'`
You called a standard library function without including its header.
- `#include <stdio.h>` → `printf` / `scanf`
- `#include <stdlib.h>` → `rand` / `malloc`
- `#include <string.h>` → `strlen` / `strcpy`
- `#include <math.h>` → `pow` / `sqrt` (also add `-lm` to your compile command)

### `Segmentation fault (core dumped)`
Classic causes: array index out of bounds, reading from an uninitialized pointer, or accessing a `NULL` pointer.
Add `printf` statements around the suspect code to narrow down where it crashes.

### The program compiles but produces no output
Make sure to run with `./solution`, not just `solution`.
Add `\n` at the end of every `printf` format string — without it, output may not appear until the buffer is flushed.

---

## C++ (G++)

### `error: 'cout' was not declared in this scope`
Add `#include <iostream>` at the top and either `using namespace std;` or prefix with `std::cout`.

### `error: 'vector' was not declared`
Add `#include <vector>`.

### Linking errors like `undefined reference to 'sqrt'`
Add `-lm` at the end of the compile command: `g++ ... solution.cpp -o solution -lm`.

---

## Logic & Algorithm Bugs

### Wrong output for some inputs but not others
Build a test-case table: normal inputs, boundary inputs (0, 1, negative, maximum), and edge cases.
Trace through the failing input by hand on paper.

### Infinite loop
Press `Ctrl+C` to stop. Check whether your loop condition can ever become `false` — ensure the variable driving it changes inside the loop.

### Off-by-one errors
- Python: `for i in range(n)` runs exactly `n` times (0 to n-1).
- C/C++: `for (int i = 0; i < n; i++)` runs exactly `n` times.
- Use `<=` only when the boundary value should be included.
