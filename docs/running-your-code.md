# Running Your Code

This guide shows how to compile and run solutions. It assumes a Linux terminal
but the ideas are the same on macOS; Windows users can use WSL or adapt the
commands. All examples use a file called `solution.py`, `solution.c`, or
`solution.cpp`, which you can replace with your actual filename.

## Get to the right folder

Before running anything, change into the directory that contains your source
file. Navigate into the specific problem, then the language or approach folder.

```bash
cd problems/problem-15/with-functions
```

Use `pwd` to confirm where you are and `ls` to see the files. For Level 2
problems (11-20), the solutions are split into two subfolders:

- `no-functions/` — the loop-based version without user-defined functions
- `with-functions/` — the same problem refactored to use functions

Pick the one you want to run; the source filename is the same in both. From
Level 3 onward, solutions are function-based and you will not see this split.

## Python 3

Python needs no compile step. Run the script directly:

```bash
python3 solution.py
```

If your program reads input, it will wait at the terminal for you to type it.

## C11

Compile with `gcc`, then run the produced executable:

```bash
gcc -std=c11 -Wall -Wextra -pedantic solution.c -o solution
./solution
```

The flags mean:

- `-std=c11` — use the C11 standard.
- `-Wall -Wextra` — enable common and extra warnings.
- `-pedantic` — warn about non-standard extensions.
- `-o solution` — name the output file `solution` (without this, it is `a.out`).

## C++17

Compile with `g++`, then run:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic solution.cpp -o solution
./solution
```

Here `-std=c++17` selects the C++17 standard; the other flags are the same as
for C.

## Providing input

Programs in this repo read from standard input, so you can supply data in three
ways.

**1. Interactively:** just run the program and type the values when it asks,
pressing Enter after each one.

**2. With a pipe:** send output from another command into the program:

```bash
echo "4" | ./solution
printf "4\n7\n" | python3 solution.py
```

**3. With a file:** redirect a file into the program, which is handy for many
test cases:

```bash
./solution < input.txt
```

Redirect output too if you want to capture it:

```bash
./solution < input.txt > output.txt
```

## Check the compiler warnings

The `-Wall -Wextra -pedantic` flags are there to help you. A warning is not just
noise: it often points to a real bug, such as an unused variable, a format
specifier that does not match its argument, or a missing `return`. Read every
warning, fix the cause, and recompile until the build is clean. Getting into
this habit now prevents confusing bugs later.

A clean compile means no warning lines were printed. Python has no compile step,
but you can still catch issues by running the program on your test cases.

## Common errors

| Symptom | Likely cause | Fix |
|---------|--------------|-----|
| `gcc: command not found` or `g++: command not found` | Compiler not installed | Install build tools (e.g. `sudo apt install build-essential`) |
| `No such file or directory` for the source | Wrong folder or wrong filename | Use `pwd` and `ls`; `cd` to the correct directory |
| `-bash: solution: command not found` | Forgot `./` | Run `./solution`, not `solution` |
| `python3: command not found` | Python 3 not installed | Install Python 3 (e.g. `sudo apt install python3`) |
| Program hangs waiting for input | It is reading from the terminal | Type the expected values and press Enter, or redirect/pipe input |
| Strange behavior with `scanf`/`getline` after a number | Leftover newline in the input buffer | Consume the newline before reading a line (see `strings-guide.md`) |
| Weird errors on a file edited on Windows | CRLF line endings (`\r\n`) | Convert to Unix line endings (e.g. `dos2unix solution.c`) |
| Permission denied running `./solution` | File is not executable | Recompile with `-o`, or check the file was not copied without execute permission |

## A quick checklist

1. `cd` into the correct problem and approach folder.
2. Confirm the source filename with `ls`.
3. Compile with the flags above (C/C++ only) and fix any warnings.
4. Run the program and provide input interactively, by pipe, or by file.
5. Compare the output with the expected output from `problem.md` and your test
   cases.
