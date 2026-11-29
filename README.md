# WAMEEDH Programming Fundamentals — Level 1

Welcome to the official repository for the **WAMEEDH Programming Fundamentals Workshop** — 60 structured problems across 6 levels, designed to take you from your first `if/else` statement to building real console programs in **Python 3**, **C11**, and **C++17**.

---

## Quick Start

1. **Set up your environment** → Read [getting-started/PREREQUISITES.md](getting-started/PREREQUISITES.md) (Linux, macOS, or Windows via WSL).
2. **Pick one language and stick with it** — Python 3 is recommended for beginners; C or C++ for those learning systems programming.
3. **Follow the levels in order** — each one introduces a new concept that the next depends on.
4. **Attempt every problem independently first** — looking at the solution file before you try defeats the purpose.
5. **Keep learning** → Follow the [Programming Roadmap](resources/PROGRAMMING_ROADMAP.md) for phase-by-phase guidance.

---

## Workshop Levels

| Level | Problems | Focus | Key Concepts |
| :--- | :--- | :--- | :--- |
| **Level 1** | [01–10](problems/) | Basic Logic & Conditionals | Variables, input/output, `if/else`, arithmetic & remainder `%` |
| **Level 2** | [11–20](problems/) | Loops & Introduction to Functions | `while`, `for`, accumulators, functions (two-version approach) |
| **Level 3** | [21–30](problems/) | Number Manipulation | Fibonacci, primes, GCD, number bases, function-based design |
| **Level 4** | [31–40](problems/) | Arrays & Collections | Min/max, search, bubble sort, merge, rotate |
| **Level 5** | [41–50](problems/) | String Manipulation | Reverse, palindrome, character analysis, substring search |
| **Level 6** | [51–60](problems/) | Integrated Console Programs | Menu-driven apps, state management, multi-function architecture |

> **Level 2 note:** Each problem (11–20) has two solution versions — `no-functions/` and `with-functions/`. Solve both — the comparison teaches you exactly what functions buy you.

---

## Final Projects

After completing all 6 levels, tackle these capstone projects from the brief alone — no solutions are provided:

| Project | Extends | Key Skills |
| :--- | :--- | :--- |
| [Rock-Paper-Scissors](projects/rock-paper-scissors/README.md) | Problem 54 | Game loop, score tracking, random AI, input validation |
| [ATM Simulation](projects/atm-simulation/README.md) | Problem 51 | Menu-driven state machine, deposit/withdrawal validation, running balance |

---

## Documentation

| Guide | Description |
| :--- | :--- |
| [docs/learning-guide.md](docs/learning-guide.md) | How to progress through problems, why independent solving matters |
| [docs/how-to-solve-a-problem.md](docs/how-to-solve-a-problem.md) | 10-step problem-solving workflow (read → plan → pseudocode → implement → test) |
| [docs/running-your-code.md](docs/running-your-code.md) | Compile & run commands for Python, C11, and C++17 |
| [docs/coding-guidelines.md](docs/coding-guidelines.md) | Style rules: naming, indentation, comments |
| [docs/functions-guide.md](docs/functions-guide.md) | What functions are, why they matter, and how to design them |
| [docs/strings-guide.md](docs/strings-guide.md) | String fundamentals across Python, C, and C++ |

---

## Roadmap & Resources

- **[Programming Roadmap](resources/PROGRAMMING_ROADMAP.md)** — 7-phase path from setup to Level 6 and beyond, with milestone checks and next-track suggestions (OOP, algorithms, systems, web).
- **[Troubleshooting & FAQ](resources/TROUBLESHOOTING_FAQ.md)** — Quick fixes for common Python, GCC, G++, and logic errors.
- **[Recommended Resources](resources/RECOMMENDED_RESOURCES.md)** — Curated free platforms (CS50x, Exercism, Codewars), books (Think Python, Beej's C, learncpp.com), and tools (Python Tutor, Godbolt).

---

## Repository Structure

```text
programming-fundamentals-level-1/
├── getting-started/           # Prerequisites & setup (Linux, macOS, WSL)
│   └── PREREQUISITES.md
├── docs/                      # In-depth guides: solving, running, style, functions, strings
├── problems/                  # 60 problems (problem-01 to problem-60)
│   └── problem-XX/
│       ├── problem.md         # Task description — no solutions here
│       └── solutions/
│           ├── python/        # solution.py
│           ├── c/             # solution.c
│           └── cpp/           # solution.cpp
├── projects/                  # Capstone projects (brief only — no solutions)
│   ├── rock-paper-scissors/
│   └── atm-simulation/
├── resources/                 # Roadmap, FAQ, and curated learning links
├── validate_repo.py           # Repository structure validator
├── CONTRIBUTING.md            # How to add or improve problems and solutions
└── LICENSE
```

---

## Progress Checklist

Use this to track your progress. Check off each problem after your solution passes all test cases described in `problem.md`.

### Level 1 — Basic Logic & Conditionals

- [ ] 01 — [Even or Odd](problems/problem-01/problem.md)
- [ ] 02 — [Positive, Negative, or Zero](problems/problem-02/problem.md)
- [ ] 03 — [Largest of Three Numbers](problems/problem-03/problem.md)
- [ ] 04 — [Leap Year Checker](problems/problem-04/problem.md)
- [ ] 05 — [Grade Calculator](problems/problem-05/problem.md)
- [ ] 06 — [Divisibility Checker](problems/problem-06/problem.md)
- [ ] 07 — [Temperature Converter](problems/problem-07/problem.md)
- [ ] 08 — [Triangle Validity Checker](problems/problem-08/problem.md)
- [ ] 09 — [Electricity Bill Calculator](problems/problem-09/problem.md)
- [ ] 10 — [Discount Calculator](problems/problem-10/problem.md)

### Level 2 — Loops & Introduction to Functions

- [ ] 11 — [Print Numbers from 1 to N](problems/problem-11/problem.md)
- [ ] 12 — [Sum from 1 to N](problems/problem-12/problem.md)
- [ ] 13 — [Multiplication Table](problems/problem-13/problem.md)
- [ ] 14 — [Factorial](problems/problem-14/problem.md)
- [ ] 15 — [Read a Positive Integer](problems/problem-15/problem.md)
- [ ] 16 — [Count the Digits](problems/problem-16/problem.md)
- [ ] 17 — [Reverse a Number](problems/problem-17/problem.md)
- [ ] 18 — [Numeric Palindrome](problems/problem-18/problem.md)
- [ ] 19 — [Prime Number Checker](problems/problem-19/problem.md)
- [ ] 20 — [Greatest Common Divisor](problems/problem-20/problem.md)

### Level 3 — Number Manipulation

- [ ] 21 — [Fibonacci Sequence](problems/problem-21/problem.md)
- [ ] 22 — [Armstrong Number](problems/problem-22/problem.md)
- [ ] 23 — [Perfect Number](problems/problem-23/problem.md)
- [ ] 24 — [Sum of Even and Odd Digits](problems/problem-24/problem.md)
- [ ] 25 — [Largest Digit](problems/problem-25/problem.md)
- [ ] 26 — [Decimal to Binary](problems/problem-26/problem.md)
- [ ] 27 — [Binary to Decimal](problems/problem-27/problem.md)
- [ ] 28 — [Prime Numbers in a Range](problems/problem-28/problem.md)
- [ ] 29 — [Digit Frequency](problems/problem-29/problem.md)
- [ ] 30 — [Number Guessing Game](problems/problem-30/problem.md)

### Level 4 — Arrays & Collections

- [ ] 31 — [Find Minimum and Maximum](problems/problem-31/problem.md)
- [ ] 32 — [Sum and Average of Elements](problems/problem-32/problem.md)
- [ ] 33 — [Reverse an Array](problems/problem-33/problem.md)
- [ ] 34 — [Count Even and Odd Elements](problems/problem-34/problem.md)
- [ ] 35 — [Linear Search](problems/problem-35/problem.md)
- [ ] 36 — [Second-Largest Element](problems/problem-36/problem.md)
- [ ] 37 — [Remove Duplicate Elements](problems/problem-37/problem.md)
- [ ] 38 — [Bubble Sort](problems/problem-38/problem.md)
- [ ] 39 — [Merge Two Arrays](problems/problem-39/problem.md)
- [ ] 40 — [Rotate an Array](problems/problem-40/problem.md)

### Level 5 — String Manipulation

- [ ] 41 — [String Length](problems/problem-41/problem.md)
- [ ] 42 — [Count Vowels and Consonants](problems/problem-42/problem.md)
- [ ] 43 — [Reverse a String](problems/problem-43/problem.md)
- [ ] 44 — [String Palindrome](problems/problem-44/problem.md)
- [ ] 45 — [Count Words](problems/problem-45/problem.md)
- [ ] 46 — [Character Frequency](problems/problem-46/problem.md)
- [ ] 47 — [Remove Spaces](problems/problem-47/problem.md)
- [ ] 48 — [Find a Substring](problems/problem-48/problem.md)
- [ ] 49 — [Word Counter and Analyzer](problems/problem-49/problem.md)
- [ ] 50 — [Simple Text Analyzer](problems/problem-50/problem.md)

### Level 6 — Integrated Programming Challenges

- [ ] 51 — [ATM Simulation](problems/problem-51/problem.md)
- [ ] 52 — [Simple Banking System](problems/problem-52/problem.md)
- [ ] 53 — [Student Grade Management](problems/problem-53/problem.md)
- [ ] 54 — [Rock-Paper-Scissors](problems/problem-54/problem.md)
- [ ] 55 — [Password Validator](problems/problem-55/problem.md)
- [ ] 56 — [Shopping Bill Generator](problems/problem-56/problem.md)
- [ ] 57 — [Inventory Management](problems/problem-57/problem.md)
- [ ] 58 — [Quiz Application](problems/problem-58/problem.md)
- [ ] 59 — [Contact Book](problems/problem-59/problem.md)
- [ ] 60 — [Mini Management System](problems/problem-60/problem.md)

---

## Contributing & License

Contributions are welcome — see [CONTRIBUTING.md](CONTRIBUTING.md) for the structure rules and style guidelines.
Licensed under the terms in [LICENSE](LICENSE).
