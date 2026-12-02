# Problem 44 — String Palindrome

## Problem Statement

Read one line of text and decide whether it is a palindrome. A palindrome reads the same forwards and backwards. The comparison is case-sensitive and includes spaces and punctuation, and an empty line counts as a palindrome.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly `The string is a palindrome.` if the line reads the same forwards and backwards; otherwise print exactly `The string is not a palindrome.`.
- Compare in a case-sensitive way and include spaces and punctuation in the comparison; an empty line is a palindrome.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: level
The string is a palindrome.
```

## Additional Examples

Here `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| hello | Enter a line of text: hello<br>The string is not a palindrome. | Normal case |
| Racecar | Enter a line of text: Racecar<br>The string is not a palindrome. | Edge case (case-sensitive) |
| (empty line) | Enter a line of text: <br>The string is a palindrome. | Boundary case |
| a b a | Enter a line of text: a b a<br>The string is a palindrome. | Normal case |
| madam | Enter a line of text: madam<br>The string is a palindrome. | Normal case |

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
