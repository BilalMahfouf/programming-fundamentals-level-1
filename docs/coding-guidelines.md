# Coding Guidelines

These guidelines are about writing code that another person (including your
future self) can read and trust. None of them are about being clever. Follow
them from Level 1 and they become habits that make every later problem easier.

## Use descriptive names

Names should say what a value means, not just what type it is. A reader should
not need to guess.

```python
# Less clear
n = 17
x = n % 2

# Clearer
number = 17
remainder = number % 2
```

Avoid single-letter names except for loop counters with a conventional meaning
such as `i` or `j`. Use one naming style consistently: this repo uses
`snake_case` for variables and functions in Python, C, and C++.

## Keep formatting consistent

Consistency matters more than any particular style.

- **Python:** indent with 4 spaces per level, never tabs. Put a single space
  around operators and after commas.
- **C and C++:** choose a brace style and use it everywhere. This repo places
  the opening brace on the same line as the statement and indents the body by
  4 spaces.

```c
if (number % 2 == 0) {
    printf("The number is even.\n");
} else {
    printf("The number is odd.\n");
}
```

Keep lines reasonably short, and leave a blank line between logical sections.

## Write small functions with clear responsibilities

A function should do one thing that you can describe in a short sentence. If
you need "and" to describe it, consider splitting it. Small functions are
easier to test, reuse, and reason about. See `functions-guide.md` for syntax and
examples.

## Avoid duplicated logic

If the same block of code appears two or more times, it usually belongs in a
function or a loop. Duplication is risky: when you fix a bug in one copy, the
other copies keep the bug.

```python
# Duplicated
if score >= 90:
    print("A")
elif score >= 80:
    print("B")

# Later, the same checks repeated elsewhere...  -> make this a function
```

## Avoid unnecessary global variables

A global variable is visible everywhere, so any part of the program can change
it. That makes bugs hard to trace. Pass data into functions through parameters
and return results instead. In Level 1 you will mostly use locals inside
`main` or at the top level; keep that habit as programs grow.

## Validate input

Assume the user can type something unexpected. Check input before using it,
especially when converting text to a number or indexing an array.

```python
text = input("Enter a positive integer: ")
if not text.isdigit():
    print("Please enter digits only.")
else:
    number = int(text)
```

In C and C++, remember that `scanf` / `>>` can fail if the input does not match
the expected type; check the result rather than trusting the value.

## Handle errors basically

Beginner programs need only simple error handling: detect the bad case, print a
clear message, and either ask again or stop. You do not need exception classes
or complex recovery. What matters is that the program fails predictably instead
of producing nonsense or crashing silently.

## Prefer readability over cleverness

Write the obvious solution first. A compact one-liner that takes a minute to
decode is worse than five clear lines. Optimise only when a problem explicitly
requires it, which is rare in this track. Correct and readable beats short and
mysterious every time.

## Use minimal, useful comments

Do not narrate what the code plainly says. Use a short comment for the *why* —
an assumption, a non-obvious step, or a rule from the problem statement.

```c
/* Divide by 2; a zero remainder means even. */
if (number % 2 == 0) {
    printf("The number is even.\n");
}
```

Good names and structure reduce the need for comments. A comment that has become
out of date is worse than none, so update or remove comments when you change
code.

## Language notes

| Language | Formatting convention | Input check to remember | Common beginner pitfall |
|----------|-----------------------|-------------------------|--------------------------|
| Python 3 | 4-space indentation; PEP 8 style | `str.isdigit()` before `int()` | Forgetting that `input()` returns a string |
| C11 | Same-line braces, 4-space body | Check `scanf()` return value | Missing `\0` space in char arrays; `scanf` with `%s` and spaces |
| C++17 | Same-line braces, 4-space body | Check stream state after `>>` | Mixing `>>` and `getline` without consuming the newline |

## Applying these guidelines by level

In Level 1, focus on names, formatting, and clear conditionals. Level 2 adds
loop variables and your first functions, so start checking function size and
duplication. From Level 3 onward, functions, arrays, and strings make input
validation and scope important. By Level 6 and the projects, these guidelines
are what keep a multi-part program manageable.
