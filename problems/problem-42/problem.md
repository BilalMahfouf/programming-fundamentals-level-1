# Problem 42 — Count Vowels and Consonants

## Problem Statement

Read one line of text and count its vowels and consonants. Vowels are a, e, i, o, and u in either case, and consonants are the other English letters in either case. Digits, spaces, and punctuation are ignored.

## Requirements

- Print two lines: the vowel count followed by the consonant count.
- The input is one line of text.
- The output is two lines in the form `Vowels: X` then `Consonants: Y`, where X and Y are whole numbers.
- Treat a, e, i, o, and u in either case as vowels, treat other English letters in either case as consonants, and ignore digits, spaces, and punctuation.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
Hello World
```

Output:
```text
Vowels: 3
Consonants: 7
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| Education | Vowels: 5<br>Consonants: 4 | Normal case |
| 123 456! | Vowels: 0<br>Consonants: 0 | Edge case |
| (empty line) | Vowels: 0<br>Consonants: 0 | Boundary case |
| bcdf | Vowels: 0<br>Consonants: 4 | Normal case |
| aEiOu | Vowels: 5<br>Consonants: 0 | Normal case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Character classification
- Counters

## Optional Challenge

Also report how many characters in the line are neither vowels nor consonants.
