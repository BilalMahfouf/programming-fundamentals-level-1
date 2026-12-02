# Problem 50 — Simple Text Analyzer

## Problem Statement

Read one line of text and count four kinds of characters. Report the number of English uppercase letters, English lowercase letters, decimal digits, and ordinary spaces. All other characters are ignored.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly four lines: `Uppercase: W`, `Lowercase: X`, `Digits: Y`, and `Spaces: Z`, where each value is a whole number.
- Count only English uppercase letters, English lowercase letters, decimal digits, and ordinary space characters, and ignore all other characters.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: Hello 123
Uppercase: 1
Lowercase: 4
Digits: 3
Spaces: 1
```

## Additional Examples

Here `·` marks a space and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| ABC xyz | Enter a line of text: ABC xyz<br>Uppercase: 3<br>Lowercase: 3<br>Digits: 0<br>Spaces: 1 | Normal case |
| a1!·b2? | Enter a line of text: a1!·b2?<br>Uppercase: 0<br>Lowercase: 2<br>Digits: 2<br>Spaces: 1 | Edge case (punctuation ignored) |
| (empty line) | Enter a line of text: <br>Uppercase: 0<br>Lowercase: 0<br>Digits: 0<br>Spaces: 0 | Boundary case |
| 12345 | Enter a line of text: 12345<br>Uppercase: 0<br>Lowercase: 0<br>Digits: 5<br>Spaces: 0 | Normal case |
| ··· | Enter a line of text: ···<br>Uppercase: 0<br>Lowercase: 0<br>Digits: 0<br>Spaces: 3 | Edge case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Multi-category classification
- Character functions
- Combined program

## Optional Challenge

Also report the total number of characters that were counted across all four categories.
