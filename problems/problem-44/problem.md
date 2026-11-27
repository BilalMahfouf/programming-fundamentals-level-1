# Problem 44 — String Palindrome

## Problem Statement

Read one line of text and decide whether it is a palindrome. A palindrome reads the same forwards and backwards. The comparison is case-sensitive and includes spaces and punctuation, and an empty line counts as a palindrome.

## Requirements

- Print `Palindrome` if the line reads the same forwards and backwards, otherwise print `Not a palindrome`.
- The input is one line of text.
- The output is a single line containing exactly one of those two messages.
- Compare in a case-sensitive way and include spaces and punctuation in the comparison; an empty line is a palindrome.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
level
```

Output:
```text
Palindrome
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| hello | Not a palindrome | Normal case |
| Racecar | Not a palindrome | Edge case (case-sensitive) |
| (empty line) | Palindrome | Boundary case |
| a b a | Palindrome | Normal case |
| madam | Palindrome | Normal case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Two-pointer comparison
- Functions

## Optional Challenge

Repeat the check while ignoring letter case, so uppercase and lowercase versions of the same letter are treated as equal, and print the same two messages.
