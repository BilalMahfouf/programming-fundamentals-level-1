# Problem 49 — Word Counter and Analyzer

## Problem Statement

Read one line of text and analyze its words. Report the number of words, the length of the longest word, and the average word length to exactly one decimal place. An empty line has zero words, a longest length of 0, and an average of 0.0.

## Requirements

- Print three lines giving the word count, the longest word length, and the average word length.
- The input is one line of text.
- The output is three lines: `Words: X`, `Longest word length: Y`, and `Average word length: Z`, where Z has exactly one digit after the decimal point.
- A word is a maximal run of non-whitespace characters; for an empty line, print 0 words, a longest length of 0, and an average of 0.0.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
hello world
```

Output:
```text
Words: 2
Longest word length: 5
Average word length: 5.0
```

## Additional Examples

Here `·` marks a space and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| a bb ccc | Words: 3<br>Longest word length: 3<br>Average word length: 2.0 | Normal case |
| (empty line) | Words: 0<br>Longest word length: 0<br>Average word length: 0.0 | Boundary case |
| ··· | Words: 0<br>Longest word length: 0<br>Average word length: 0.0 | Edge case |
| one··two | Words: 2<br>Longest word length: 3<br>Average word length: 3.0 | Normal case |
| x | Words: 1<br>Longest word length: 1<br>Average word length: 1.0 | Boundary case |

## Constraints

- The line length is between 0 and 200 characters (inclusive).
- The input is a single line of basic English text (letters, digits, spaces, and common punctuation); the line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of the string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Tokenizing
- Max
- Averages

## Optional Challenge

Also report the length of the shortest word, using the same wording style as the other lines.
