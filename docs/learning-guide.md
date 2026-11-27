# Learning Guide

Welcome. This repository is a practice track for learning the fundamentals of
programming. It is built around 60 small problems split into six levels. You can
solve each problem in Python 3, C11, or C++17. You do not need to know all three
languages: pick the one you are learning and stay with it until translation
becomes useful.

The goal is not to memorise answers. The goal is to build the habit of taking an
unclear request, turning it into clear steps, and writing correct, readable code.

## Assumed starting knowledge

You should already be comfortable with:

- variables and assignment
- reading input and printing output
- arithmetic and comparison operators
- `if` / `else` conditionals

Loops and functions are introduced gradually by the levels below. You do not
need to know them on day one.

## How the challenge is organised

Each problem lives in its own folder under `problems/`, named `problem-01`
through `problem-60`. Inside a problem folder you will find a `problem.md` that
states the task, the input and output format, and any constraints. Solution
files sit alongside it so you can compare your work after you have tried.

There are two larger console programs in `projects/` (`atm-simulation` and
`rock-paper-scissors`). These are end-of-track exercises that combine several
skills in one program.

### The six levels

| Level | Problems | Focus |
|-------|----------|-------|
| Level 1 | 01-10 | Basic logic and conditionals; no user-defined functions |
| Level 2 | 11-20 | Loops plus an introduction to functions; solutions in both `no-functions/` and `with-functions/` |
| Level 3 | 21-30 | Number manipulation; function-based solutions |
| Level 4 | 31-40 | Arrays and collections; function-based solutions |
| Level 5 | 41-50 | Strings; function-based solutions |
| Level 6 | 51-60 | Integrated console programs combining earlier skills |

Level 1 trains decision-making with `if` / `else` only. Level 2 adds repetition
with loops and shows the same problem solved two ways, so you can see exactly
what a function buys you. From Level 3 onward, solutions are function-based and
reuse a small set of helpers. Levels 4 and 5 focus on the two most common
collections you will meet: arrays and strings. Level 6 brings everything
together in slightly larger programs.

## How to progress through problems

Work through problems **one at a time**, in order. The levels are sequenced so
that each one builds on the last. Skipping ahead usually means hitting a
technique you have not met yet.

1. Solve the problem in **one language first**. Do not juggle three languages at
   once; the language is a tool, and the thinking is what you are training.
2. Once your solution works and you understand it, **translate it** to a second
   language. Translation deepens understanding because you must rebuild the same
   idea with different syntax.
3. Only translate to the third language once the second translation is
   comfortable.

There is no timer. A problem that takes you thirty minutes of genuine thinking
teaches more than one you copy in thirty seconds.

## Why solving independently matters

Struggle is not a sign that you are bad at programming; it is the mechanism by
which understanding forms. When you fight a problem, you build mental paths
that let you solve the next one faster. Reading someone else's answer first
creates the illusion of understanding: the code looks obvious, so you skip the
very reasoning you needed to practise.

A good rule: give a problem a real attempt before peeking. Decide what counts as
a genuine attempt for you (for example, writing pseudocode and trying at least
one implementation, or spending a fixed amount of focused time). If you get
stuck, look at a hint or part of a solution, then close it and finish the problem
yourself. The point is to learn from a nudge, not to transcribe an answer.

## Why understand one solution before translating it

When you translate code, translate **ideas**, not lines. First make sure you can
explain what your working solution does and why each step is there: what it
reads, what it computes, what it prints, and how the loop or function
contributes. Then rebuild that explanation in the new language.

If you translate line-by-line without understanding, you inherit mistakes and
miss the chance to learn how the second language expresses the same idea. A
clear mental model transfers; memorised syntax does not.

## How to use this repo as a learning resource

For each problem, follow this loop:

1. **Read** `problem.md` carefully. Note the exact input and output format and
   the constraints.
2. **Attempt** the problem yourself. Write pseudocode first if the request feels
   large (see `how-to-solve-a-problem.md` for a ten-step workflow).
3. **Compare** your solution with the provided one only after a genuine attempt.
   Ask what is different and whether the difference matters.
4. **Run** both versions on the same inputs, including edge cases. Seeing output
   confirms that your mental model matches reality.
5. **Modify** the solution. Change a condition, add an input check, or break it
   deliberately and fix it. Tinkering turns a working answer into real skill.

The other guides in `docs/` support this loop: `how-to-solve-a-problem.md` for
the workflow, `coding-guidelines.md` for style, `functions-guide.md` for
functions, `strings-guide.md` for string handling, and `running-your-code.md` for
compiling and running.

## Random Numbers (used from Problem 30)

Problem 30 introduces a small guessing game that uses a random number. This
section explains the few facts you need for that and other game-like exercises.

**What randomness is.** A random value is one you cannot predict in advance.
Computers normally generate *pseudo-random* numbers: values produced by a
deterministic formula that looks random. Starting that formula from the same
starting point gives the same sequence every time.

**Seeding.** The starting point is called the *seed*. If you do not set it, many
languages use the same default seed, so your "random" number is the same on
every run. Seeding with something that changes between runs, such as the current
time, makes the sequence differ each time you start the program. Seed once near
the start of the program, not before every random number.

Here is how to get a random integer from 1 to 100 in each language.

Python 3 uses the `random` module with no manual seeding needed for basic use:

```python
import random

secret = random.randint(1, 100)
print(secret)
```

C seeds with the current time, then uses `rand()`:

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand((unsigned)time(NULL));
    int secret = rand() % 100 + 1;
    printf("%d\n", secret);
    return 0;
}
```

The expression `% 100` gives a value from 0 to 99, and `+ 1` shifts it to
1 through 100. One small caveat: because 100 may not divide the generator's
range evenly, some values can appear slightly more often than others. This is
called *modulo bias*. It is harmless for beginner games; it matters only when
fairness must be exact, which is beyond this track.

C++17 uses the modern `<random>` library, which avoids that bias:

```cpp
#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 100);

    int secret = dist(gen);
    std::cout << secret << '\n';
    return 0;
}
```

Here `random_device` supplies a seed, `mt19937` is the generator, and
`uniform_int_distribution<int>(1, 100)` produces an evenly likely integer in
the inclusive range 1 to 100.

**Important:** the guessing game must generate the answer at runtime with one
of these techniques. Do not hardcode a fixed answer such as `secret = 42`; a
hardcoded outcome is not a game, and it defeats the purpose of the exercise.
