# Programming Fundamentals Level 1

A structured collection of 60 progressive programming problems designed to build problem-solving skills through practice. Every problem is solved in three languages: Python 3, C11, and C++17.

## Objective

The goal of this repository is to help you:

- Learn to solve problems by breaking them into clear, logical steps.
- Understand algorithms as a sequence of simple, ordered instructions.
- Write readable, correctly named, well-organized code.
- Translate the same logic between Python, C, and C++.

The focus is on thinking, not on language syntax trivia. The same problem appears in all three languages so you can see how one idea is expressed differently.

## Who This Is For

This repository is for complete beginners starting their programming journey.

You should already know:

- What a program is.
- Variables and basic data types.
- Input and output.
- Arithmetic operators.
- Comparisons.
- `if` / `else` statements.

You do not need to know loops or functions yet; they are introduced progressively. You also do not need object-oriented programming, advanced algorithms, databases, web development, or file handling. All problems are solved with procedural code.

## What You Will Learn

- Apply conditionals to real decision-making problems.
- Use loops to repeat work and iterate over digits and numbers.
- Break programs into small, reusable functions.
- Manipulate numbers: digits, bases, divisibility, and sequences.
- Work with arrays and collections: searching, sorting, and transforming.
- Manipulate strings: counting, reversing, searching, and analyzing.
- Combine earlier skills into larger integrated programs.
- Read a problem, design a solution, implement it, and test it.
- Express the same algorithm in Python, C, and C++.

## The Six Levels

| Level | Problems | Focus | Link |
| --- | --- | --- | --- |
| Level 1 | 01-10 | Basic Logic and Conditionals | [Even or Odd](problems/problem-01/problem.md) |
| Level 2 | 11-20 | Loops and Introduction to Functions | [Print Numbers from 1 to N](problems/problem-11/problem.md) |
| Level 3 | 21-30 | Number Manipulation | [Fibonacci Sequence](problems/problem-21/problem.md) |
| Level 4 | 31-40 | Arrays and Collections | [Find Minimum and Maximum](problems/problem-31/problem.md) |
| Level 5 | 41-50 | String Manipulation | [String Length](problems/problem-41/problem.md) |
| Level 6 | 51-60 | Integrated Programming Challenges | [ATM Simulation](problems/problem-51/problem.md) |

## Repository Navigation

```text
programming-fundamentals-level-1/
├── README.md
├── CONTRIBUTING.md
├── LICENSE
├── validate_repo.py
├── docs/
│   ├── learning-guide.md
│   ├── how-to-solve-a-problem.md
│   ├── running-your-code.md
│   ├── coding-guidelines.md
│   ├── functions-guide.md
│   └── strings-guide.md
├── problems/
│   ├── problem-01/
│   │   ├── problem.md
│   │   └── solutions/
│   │       ├── python/
│   │       ├── c/
│   │       └── cpp/
│   ├── problem-11/
│   │   ├── problem.md
│   │   └── solutions/
│   │       ├── no-functions/
│   │       │   ├── python/
│   │       │   ├── c/
│   │       │   └── cpp/
│   │       └── with-functions/
│   │           ├── python/
│   │           ├── c/
│   │           └── cpp/
│   └── ... (through problem-60)
└── projects/
    ├── rock-paper-scissors/
    └── atm-simulation/
```

Naming conventions:

- Problem directories are named `problem-XX` with a two-digit number (for example, `problem-01`).
- The problem statement is always in `problem.md` and contains no solution code.
- Solutions live under `solutions/`, split into `python/`, `c/`, and `cpp/` folders.
- In Level 2 (problems 11-20), solutions are further split into `no-functions/` and `with-functions/` so you can compare both approaches.

## Running Your Code

Commands assume Linux. Run them from the directory containing your source file. Detailed instructions are in [docs/running-your-code.md](docs/running-your-code.md).

Python 3:

```bash
python3 solution.py
```

C11:

```bash
gcc -std=c11 -Wall -Wextra -pedantic solution.c -o solution
./solution
```

C++17:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic solution.cpp -o solution
./solution
```

## How to Approach Each Problem

Follow the workflow in [docs/how-to-solve-a-problem.md](docs/how-to-solve-a-problem.md):

1. Read the problem statement and identify the inputs and expected output.
2. Work through at least one example by hand.
3. Write the algorithm in plain steps or pseudocode.
4. Implement the solution in your chosen language.
5. Test with normal, boundary, and invalid inputs.
6. Review your code for readability and compare it with the other language versions.

## Function Progression

Functions are introduced gradually. See [docs/functions-guide.md](docs/functions-guide.md) for details.

| Problems | Approach |
| --- | --- |
| 01-10 | No user-defined functions; all logic in the main program. |
| 11-20 | Both approaches provided: `no-functions/` and `with-functions/`. |
| 21-60 | Function-based solutions; logic is split into small functions. |

## Guides

- [Learning Guide](docs/learning-guide.md)
- [How to Solve a Problem](docs/how-to-solve-a-problem.md)
- [Running Your Code](docs/running-your-code.md)
- [Coding Guidelines](docs/coding-guidelines.md)
- [Functions Guide](docs/functions-guide.md)
- [Strings Guide](docs/strings-guide.md)

## Final Projects

After completing the levels, try the two projects. Their briefs contain no solutions.

- [Rock-Paper-Scissors](projects/rock-paper-scissors/README.md) extends problem 54 (Rock-Paper-Scissors).
- [ATM Simulation](projects/atm-simulation/README.md) extends problem 51 (ATM Simulation).

## Contributing

Contributions are welcome. Read [CONTRIBUTING.md](CONTRIBUTING.md) before adding or improving a solution, problem statement, or guide.

## Progress Checklist

### Level 1 - Basic Logic and Conditionals

- [ ] 01 — [Even or Odd](problems/problem-01/problem.md)
- [ ] 02 — [Positive Negative or Zero](problems/problem-02/problem.md)
- [ ] 03 — [Largest of Three Numbers](problems/problem-03/problem.md)
- [ ] 04 — [Leap Year Checker](problems/problem-04/problem.md)
- [ ] 05 — [Grade Calculator](problems/problem-05/problem.md)
- [ ] 06 — [Divisibility Checker](problems/problem-06/problem.md)
- [ ] 07 — [Temperature Converter](problems/problem-07/problem.md)
- [ ] 08 — [Triangle Validity Checker](problems/problem-08/problem.md)
- [ ] 09 — [Electricity Bill Calculator](problems/problem-09/problem.md)
- [ ] 10 — [Discount Calculator](problems/problem-10/problem.md)

### Level 2 - Loops and Introduction to Functions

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

### Level 3 - Number Manipulation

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

### Level 4 - Arrays and Collections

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

### Level 5 - String Manipulation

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

### Level 6 - Integrated Programming Challenges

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
