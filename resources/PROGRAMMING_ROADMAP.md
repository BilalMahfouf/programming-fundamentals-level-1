# Programming Fundamentals — Learning Roadmap

A structured path from your very first line of code to building real console programs confidently.

> **How to use this:** work through each phase in order. Check off topics as you practice them — not as you read about them.

---

## Phase 0 — Setup & Mindset (Day 0)
**Goal:** Working environment and the right expectations.

- [ ] Install Python 3 and/or GCC/G++ (see [getting-started/PREREQUISITES.md](../getting-started/PREREQUISITES.md)).
- [ ] Run a "Hello, World!" program in your chosen language.
- [ ] Understand the golden rule: **struggle is the mechanism of learning.** Looking at a solution before attempting it creates the illusion of understanding.
- [ ] Learn how to read a compiler or interpreter error message: file, line number, and description.

**Milestone:** You can compile and run code, and you know what a syntax error message looks like.

---

## Phase 1 — Variables, Input/Output & Conditionals (Level 1 · Problems 01–10)
**Goal:** Read data, make decisions, and print the right result.

Workshop link: [Level 1 problems](../problems/)

- [ ] **Variables & assignment:** what a variable stores, how to name it descriptively, and how types differ (integer vs. float vs. string).
- [ ] **Input & Output:** reading from the user (`input()` / `scanf`) and printing to the screen (`print()` / `printf`).
- [ ] **Arithmetic operators:** `+`, `-`, `*`, `/`, integer division `//` or `/`, and the **remainder operator** `%`.
- [ ] **Comparison operators:** `==`, `!=`, `<`, `>`, `<=`, `>=`.
- [ ] **Boolean logic:** `and` / `&&`, `or` / `||`, `not` / `!`.
- [ ] **Conditionals:** `if` / `else if` / `else` for decision-making.
- [ ] **Tracing code by hand:** step through 5–10 lines mentally or on paper before running them.

**Milestone:** You can solve Problems 01–10 on your own, explain each solution out loud, and handle boundary inputs (`0`, negatives, large numbers).

---

## Phase 2 — Loops & Introduction to Functions (Level 2 · Problems 11–20)
**Goal:** Repeat actions and reduce code duplication.

Workshop link: [Level 2 problems (11–20)](../problems/)

- [ ] **`while` loops:** condition-controlled repetition; know when to use `while True + break`.
- [ ] **`for` loops:** count-controlled repetition and iterating over ranges.
- [ ] **Loop control:** `break` (exit early) and `continue` (skip to next iteration).
- [ ] **Accumulator pattern:** building a sum, product, or count inside a loop.
- [ ] **Functions — the basics:**
  - Defining a function with parameters.
  - Return values (`return` keyword).
  - Why functions matter: naming an idea, reusing it, and testing it in isolation.
- [ ] **Level 2 two-version rule:** solve each problem *without* functions first, then refactor to use functions — observe what changes and what does not.

**Milestone:** You can solve Problems 11–20 in both `no-functions/` and `with-functions/` versions and explain what a function buys you.

---

## Phase 3 — Number Manipulation & Functions (Level 3 · Problems 21–30)
**Goal:** Decompose bigger computations into small, named functions.

Workshop link: [Level 3 problems (21–30)](../problems/)

- [ ] **Multi-function programs:** split a task into helper functions with single responsibilities.
- [ ] **Number patterns:** Fibonacci, primes, Armstrong numbers, GCD/LCM — spot the pattern before coding it.
- [ ] **Number bases:** decimal, binary (`0b`), and manual conversion algorithms.
- [ ] **Randomness:** generating pseudo-random numbers (`random` / `rand()`).
- [ ] **Defensive input loops:** keep asking until a valid value is entered.

**Milestone:** You can design a 3–5 function solution on paper before writing a line of code, and your programs reject bad input gracefully.

---

## Phase 4 — Arrays & Collections (Level 4 · Problems 31–40)
**Goal:** Work with ordered collections of values.

Workshop link: [Level 4 problems (31–40)](../problems/)

- [ ] **Arrays / lists:** creating, indexing (`arr[0]`), length, and iterating.
- [ ] **Common array tasks:** min/max, sum/average, reverse, search (linear search).
- [ ] **Sorting:** understand Bubble Sort step-by-step before using library sorts.
- [ ] **Two-array problems:** merging and rotating.
- [ ] **Bounds awareness:** off-by-one errors and out-of-bounds access — know why they happen.
- [ ] **(C/C++ specific):** fixed-size arrays vs. `std::vector`; pointer arithmetic basics.

**Milestone:** You can implement linear search and bubble sort from memory and pass all test cases including edge cases (empty list, single element, all duplicates).

---

## Phase 5 — Strings (Level 5 · Problems 41–50)
**Goal:** Process and analyze text without external libraries.

Workshop link: [Level 5 problems (41–50)](../problems/)

- [ ] **String fundamentals:** indexing characters, length, iteration.
- [ ] **Common string tasks:** reverse, palindrome check, counting vowels/consonants, word count.
- [ ] **String manipulation:** removing spaces, finding substrings, changing case.
- [ ] **Character checks:** `isalpha`, `isdigit`, `isupper`, `islower`.
- [ ] **(C specific):** null-terminator `'\0'`, `strlen`, `strcpy`, `strstr` — why C strings differ from Python strings.

**Milestone:** You can build a simple text analyzer from scratch without looking at the existing solutions.

---

## Phase 6 — Integrated Console Programs (Level 6 · Problems 51–60)
**Goal:** Combine everything into larger, menu-driven applications.

Workshop link: [Level 6 problems (51–60)](../problems/)

- [ ] **Menu-driven design:** a main loop that reads a command and routes to a function.
- [ ] **State management:** carrying values (a balance, a list of records, a score) across multiple operations.
- [ ] **Input validation loops:** reject bad values with a clear message and re-prompt.
- [ ] **Multi-function architecture:** decompose an application into display, input, logic, and output layers.

**Milestone:** You can build the ATM Simulation or Rock-Paper-Scissors project from the brief alone — without any reference implementation.

---

## Final Projects
**Goal:** Prove to yourself that you can design and implement a full program from a spec.

- **[Rock-Paper-Scissors](../projects/rock-paper-scissors/README.md)** — game loop, score tracking, random AI, input validation.
- **[ATM Simulation](../projects/atm-simulation/README.md)** — menu-driven state machine, deposit/withdrawal validation, running balance.

> Attempt each project **completely independently** before looking for help. No solutions are provided in this repository.

---

## What Comes After This Workshop

Once you are comfortable with Levels 1–6 and both projects, choose your next track:

| Track | What to Learn Next |
| :--- | :--- |
| **General software development** | Object-Oriented Programming (classes, objects, inheritance), file I/O, exception handling |
| **Data & algorithms** | Sorting algorithms (merge sort, quicksort), recursion, binary search, Big-O complexity |
| **Systems / Embedded** | Pointers in depth, dynamic memory (`malloc`/`free`), structs, linked lists — then explore the [Linux & Git Workshop](https://github.com/Wameeedh/linux-and-git-workshop) |
| **Web & scripting** | Python standard library (file I/O, `os`, `json`), then web frameworks (Flask, FastAPI) |
