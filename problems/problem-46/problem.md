# Problem 46 — Character Frequency

## Problem Statement

Read a line of text and then a second line containing exactly one character. Report how many times that character appears in the first line. The comparison is case-sensitive, so uppercase and lowercase versions of a letter are different.

## Requirements

- Prompt with exactly `Enter a line of text: ` and read the text line; then prompt with exactly `Enter a character: ` and read the character line.
- Print exactly `The character C appears N times.`, where C is the chosen character and N is its count in the text; for a single occurrence print exactly `The character C appears 1 time.`.
- Compare characters in a case-sensitive way; the search character may be a letter, digit, space, or punctuation.
- Use meaningful functions with clear responsibilities.

## Example Execution

```text
Enter a line of text: banana
Enter a character: a
The character a appears 3 times.
```

## Additional Examples

Here `<br>` separates the two input lines and `(empty line)` marks a line with no characters.

| Input | Expected Output | Description |
|---|---|---|
| hello<br>l | Enter a line of text: hello<br>Enter a character: l<br>The character l appears 2 times. | Normal case |
| Hello<br>h | Enter a line of text: Hello<br>Enter a character: h<br>The character h appears 0 times. | Edge case (case-sensitive) |
| abcabc<br>c | Enter a line of text: abcabc<br>Enter a character: c<br>The character c appears 2 times. | Normal case |
| (empty line)<br>a | Enter a line of text: <br>Enter a character: a<br>The character a appears 0 times. | Boundary case |
| aaaa<br>b | Enter a line of text: aaaa<br>Enter a character: b<br>The character b appears 0 times. | Normal case |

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
