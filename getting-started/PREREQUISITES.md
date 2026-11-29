# Getting Started

Everything you need to start solving problems in this repository.

---

## Prerequisites

You need **at least one** of the following languages installed. Choose the one you are learning and stick with it.

| Language | Minimum Version | Check |
| :--- | :--- | :--- |
| **Python 3** | Python 3.8 | `python3 --version` |
| **C (GCC)** | C11 / GCC 10+ | `gcc --version` |
| **C++ (G++)** | C++17 / G++ 10+ | `g++ --version` |

---

## Installation by Platform

### Linux (Ubuntu / Debian)
```bash
sudo apt update
sudo apt install -y python3 gcc g++
```

### Linux (Arch / CachyOS)
```bash
sudo pacman -S --needed python gcc
```

### Linux (Fedora)
```bash
sudo dnf install -y python3 gcc gcc-c++
```

### Windows — Use WSL (Recommended)
Install WSL2 and Ubuntu from the Microsoft Store, then follow the Ubuntu/Debian steps above.
> Guide: https://www.youtube.com/watch?v=zZf4YH4WiZo

### macOS
```bash
brew install python3 gcc
```
> GCC is included with Xcode Command Line Tools: `xcode-select --install`

---

## Verify Your Setup

After installing, run these one-shot checks:

```bash
# Python
python3 -c "print('Python OK')"

# C
echo '#include<stdio.h>' > /tmp/t.c && echo 'int main(){puts("C OK");}' >> /tmp/t.c && gcc -std=c11 /tmp/t.c -o /tmp/t && /tmp/t

# C++
echo '#include<iostream>' > /tmp/t.cpp && echo 'int main(){std::cout<<"C++ OK\n";}' >> /tmp/t.cpp && g++ -std=c++17 /tmp/t.cpp -o /tmp/t && /tmp/t
```

Each command should print one "OK" line with no errors.

---

## Running Your First Problem

```bash
# Navigate to problem 01 and read the task
cd problems/problem-01
cat problem.md
```

Then write your solution in `solutions/python/solution.py` (or `solutions/c/solution.c` / `solutions/cpp/solution.cpp`).

To run it:
```bash
# Python
python3 solutions/python/solution.py

# C
gcc -std=c11 -Wall -Wextra -pedantic solutions/c/solution.c -o solution && ./solution

# C++
g++ -std=c++17 -Wall -Wextra -pedantic solutions/cpp/solution.cpp -o solution && ./solution
```

> See [docs/running-your-code.md](../docs/running-your-code.md) for more detail on flags, Level 2 subfolder structure, and debugging tips.
