# Problem 45 — Count Words

## Problem Statement

Read one line of text and count its words. A word is a run of non-whitespace characters separated from other words by one or more spaces. Extra leading spaces, trailing spaces, and repeated spaces do not add words.

## Requirements

- Prompt with exactly `Enter a line of text: `, then read one line of text.
- Print exactly `The string has N words.`, where N is the number of words; for a single word print exactly `The string has 1 word.`.
- Count a word as a maximal run of non-whitespace characters, treating one or more spaces as the separator between words.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: hello world
The string has 2 words.
```

## Additional Examples

Here `·` marks a space and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| one··two···three | Enter a line of text: one··two···three<br>The string has 3 words. | Normal case |
| ··· | Enter a line of text: ···<br>The string has 0 words. | Edge case |
| (empty line) | Enter a line of text: <br>The string has 0 words. | Boundary case |
| a | Enter a line of text: a<br>The string has 1 word. | Boundary case |
| ··hi·· | Enter a line of text: ··hi··<br>The string has 1 word. | Normal case |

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
