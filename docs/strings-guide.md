# Strings Guide

Strings appear from Level 5 onward, but they are worth understanding early
because input and output often involve text. This guide covers the ideas you
need for the string exercises without relying on advanced shortcuts.

## Characters vs strings

A **character** is a single symbol: a letter, a digit, a space, or punctuation.
A **string** is a sequence of characters treated as one value. `"hi"` is a
string of length 2; `'h'` is a single character.

In all three languages, characters are stored as small integer codes (ASCII for
basic English text). That is why you can compare characters with `<` and apply
functions like `tolower` to them.

## How strings are represented

| Language | Representation | Key fact |
|----------|----------------|----------|
| Python 3 | `str` object | Immutable: you cannot change individual characters in place |
| C11 | Array of `char` | Mutable buffer terminated by a null character `'\0'` |
| C++17 | `std::string` | Mutable, manages its own length and memory |

Python strings are immutable. To "change" one you build a new string:

```python
text = "hello"
text = text.upper()      # creates a new string; the original is unchanged
```

C strings are plain arrays of characters ending in `'\0'`:

```c
char text[] = "hello";   /* occupies 6 bytes: h e l l o \0 */
```

C++ `std::string` hides the details and tracks its own size:

```cpp
#include <string>
std::string text = "hello";
```

## Reading strings that contain spaces

A common surprise: reading a "word" stops at whitespace, but reading a whole
line must keep spaces. Use the right tool for each case.

Python's `input()` reads a full line including spaces, so it is already fine:

```python
line = input("Enter a sentence: ")
print(line)
```

In C, `scanf("%s", ...)` stops at the first space and is unsafe without a
length limit. Use `fgets` for a whole line, then remove the trailing newline:

```c
#include <stdio.h>
#include <string.h>

char line[100];
if (fgets(line, sizeof(line), stdin) != NULL) {
    size_t len = strlen(line);
    if (len > 0 && line[len - 1] == '\n') {
        line[len - 1] = '\0';   /* replace newline with string end */
    }
}
```

In C++, use `std::getline` after any `>>` extraction:

```cpp
#include <iostream>
#include <string>

std::string line;
std::getline(std::cin, line);
```

If you read a number with `>>` first, the leftover newline must be consumed
before `getline`, or `getline` will read that empty remainder. A common fix is
`std::cin.ignore()` before the first `getline`.

## The null terminator and buffer size in C

C has no built-in string length stored with the data. Instead, a string ends at
the first null character `'\0'`. Functions like `strlen` and `printf("%s")`
read characters until they meet it.

This has two consequences:

1. **You must leave room for `'\0'`.** A buffer holding an N-character word needs
   at least N + 1 bytes. `char name[5]` can hold only 4 visible characters plus
   the terminator.
2. **Never write past the buffer.** `fgets` takes a size limit precisely to
   prevent overflow. Writing beyond the array corrupts nearby memory and causes
   undefined behaviour.

```c
char word[21];   /* room for 20 characters + '\0' */
```

## Traversing a string with a loop

Most string exercises process characters one at a time.

Python iterates directly:

```python
text = "hello"
for ch in text:
    print(ch)
```

C walks indexes until the null terminator:

```c
#include <stdio.h>

char text[] = "hello";
for (int i = 0; text[i] != '\0'; i++) {
    putchar(text[i]);
}
```

C++ can use a range loop or indexes:

```cpp
#include <string>
#include <iostream>

std::string text = "hello";
for (char ch : text) {
    std::cout << ch;
}
```

## Character classification

The standard library provides small helpers for common questions about a
single character: `isalpha` (letter), `isdigit` (digit), and `tolower` (convert
to lowercase). They are declared in `<ctype.h>` in C and `<cctype>` in C++.

```python
# Python uses string methods
ch = "A"
if ch.isalpha():
    lower = ch.lower()
```

```c
#include <ctype.h>

char ch = 'A';
if (isalpha((unsigned char)ch)) {
    char lower = (char)tolower((unsigned char)ch);
}
```

```cpp
#include <cctype>

char ch = 'A';
if (std::isalpha(static_cast<unsigned char>(ch))) {
    char lower = static_cast<char>(std::tolower(static_cast<unsigned char>(ch)));
}
```

The cast to `unsigned char` matters. These functions accept either an
`unsigned char` value or `EOF`; passing a plain `char` whose value is negative is
undefined behaviour on platforms where `char` is signed. Casting first keeps the
call safe and portable.

## Scope of supported characters

For these beginner exercises, assume text uses **basic English letters, digits,
and ASCII punctuation**. Under that assumption, one character is one byte in C
and one code point in Python/C++, and simple indexing works as shown.

Be aware that these simple byte/character operations **do not correctly handle
all Unicode text**. Accented letters, emoji, and non-Latin scripts may use
several bytes or combine multiple code points into one visible character. Proper
Unicode handling needs techniques outside this track. When a problem involves
text, stick to the ASCII scope described in its statement.

## Algorithms are done manually

The exercises are designed to teach the underlying logic, so implement the main
algorithms yourself rather than calling a one-line built-in that hides the
work. For example:

- **Reverse a string:** build the result by walking the input from the last
  character to the first, instead of using a built-in reversed/slicing shortcut.
- **Find a substring:** use nested loops — an outer loop over each starting
  position and an inner loop that compares characters — instead of a built-in
  `find`/`in` operation.
- **Count characters:** loop once and increment counters based on manual
  classification.

Using library helpers for *input/output* and *character classification* is fine;
using them to perform the core exercise defeats the purpose. Write the loop,
and make sure you can explain why it is correct.
