# Problem 45 — Count Words

## Problem Statement

Read one line of text and count its words. A word is a run of non-whitespace characters separated from other words by one or more spaces. Extra leading spaces, trailing spaces, and repeated spaces do not add words.

## Requirements

- Print the number of words in the input line.
- The input is one line of text.
- The output is a single whole number on one line.
- Count a word as a maximal run of non-whitespace characters, treating one or more spaces as the separator between words.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
hello world
```

Output:
```text
2
```

## Additional Examples

Here `·` marks a space and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| one··two···three | 3 | Normal case |
| ··· | 0 | Edge case |
| (empty line) | 0 | Boundary case |
| a | 1 | Boundary case |
| ··hi·· | 1 | Normal case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Whitespace handling
- State tracking

## Optional Challenge

Print each word on its own line, in the order in which it appears.
