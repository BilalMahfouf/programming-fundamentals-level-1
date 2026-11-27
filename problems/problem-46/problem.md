# Problem 46 — Character Frequency

## Problem Statement

Read a line of text and then a second line containing exactly one character. Report how many times that character appears in the first line. The comparison is case-sensitive, so uppercase and lowercase versions of a letter are different.

## Requirements

- Print how many times the chosen character appears in the first line.
- The input is two lines: the text on the first line and exactly one character on the second line.
- The output is a single whole number on one line.
- Compare characters in a case-sensitive way; the search character may be a letter, digit, space, or punctuation.
- Use meaningful functions with clear responsibilities.

## Example Execution

Input:
```text
banana
a
```

Output:
```text
3
```

## Additional Examples

Here `<br>` separates the two input lines and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| hello<br>l | 2 | Normal case |
| Hello<br>h | 1 | Edge case (case-sensitive) |
| abcabc<br>c | 2 | Normal case |
| (empty line)<br>a | 0 | Boundary case |
| aaaa<br>b | 0 | Normal case |

## Constraints

- The first line length is between 0 and 200 characters (inclusive).
- The second line contains exactly one character.
- Each line is basic English text (letters, digits, spaces, and common punctuation); a line may contain spaces, so the whole line must be read.
- Strings are handled character by character, and the trailing newline is not part of either string.
- These simple character operations do not correctly handle all Unicode text.
- Solutions must use functions.

## Concepts Practiced

- Character comparison
- Counting

## Optional Challenge

Read several characters on the second line and report the total number of matches across all of them.
