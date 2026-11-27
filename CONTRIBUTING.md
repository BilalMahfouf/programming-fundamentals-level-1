# Contributing

Thanks for helping improve Programming Fundamentals Level 1. This guide keeps contributions consistent and beginner-friendly.

## Setup

1. Fork the repository and clone your fork.
2. Create a branch for your work:

```bash
git checkout -b your-branch-name
```

3. Make sure the required tools are available: Python 3, `gcc` with C11 support, and `g++` with C++17 support.

## File Layout per Problem

Each problem lives in `problems/problem-XX/`:

```text
problem-XX/
├── problem.md
└── solutions/
    ├── python/
    ├── c/
    └── cpp/
```

For Level 2 (problems 11-20), use both approaches:

```text
solutions/
├── no-functions/
│   ├── python/
│   ├── c/
│   └── cpp/
└── with-functions/
    ├── python/
    ├── c/
    └── cpp/
```

## Adding or Improving a Solution

- Work inside the correct language folder and keep the filename as `solution.py`, `solution.c`, or `solution.cpp`.
- Provide a solution for all three languages when adding a problem, unless you are improving a single existing one.
- Keep code procedural. Do not use classes, objects, or advanced language features.
- Use no external dependencies; only the standard library is allowed.
- Keep solutions short and readable. Match the style of existing solutions.
- Match the input and output format described in `problem.md` exactly.
- When improving a solution, explain what changed and why in your pull request.

## Function Rules by Level

- Problems 01-10: no user-defined functions; all logic stays in the main program.
- Problems 11-20: provide both `no-functions/` and `with-functions/` versions.
- Problems 21-60: use function-based solutions; split the logic into small, clearly named functions.

## Style Basics

Follow [docs/coding-guidelines.md](docs/coding-guidelines.md). In short:

- Use descriptive names for variables and functions.
- Indent consistently and keep lines reasonably short.
- Add comments only where the logic is not obvious.
- Keep formatting consistent across the three languages.

## Keeping Problems Solution-Free

- `problem.md` files must describe the task, input, output, examples, and constraints only.
- Never place solution code, hints that give away the algorithm, or worked-out answers inside `problem.md`.
- Project briefs in `projects/` must also stay solution-free; do not add project solutions.

## Validation

Run the repository validator from the repository root:

```bash
python3 validate_repo.py
```

Compile and run individual solutions from the directory containing the file:

```bash
python3 solution.py
gcc -std=c11 -Wall -Wextra -pedantic solution.c -o solution && ./solution
g++ -std=c++17 -Wall -Wextra -pedantic solution.cpp -o solution && ./solution
```

Make sure commands pass with no warnings before submitting.

## Commits and Pull Requests

- Keep each commit focused on one change with a clear message.
- Do not commit build artifacts, compiled binaries, or generated files.
- Push your branch and open a pull request describing what you changed.
- Reference the problem number in your commit or pull request when relevant.
- Be respectful and constructive in reviews.
