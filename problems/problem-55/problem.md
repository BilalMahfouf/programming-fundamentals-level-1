# Problem 55 — Password Validator

## Problem Statement

Build a program that reads one password and reports whether it is valid. A valid password is at least 8 characters long and contains at least one uppercase English letter, one lowercase English letter, and one decimal digit. When a password fails, the program prints every broken rule on its own line.

## Requirements

- Read one line of text as the password and decide which of the four rules it breaks.
- Use a menu and a loop so the user can perform multiple operations.
- The single password prompt is the only interaction in this program.
- Divide the program into meaningful functions.
- Validate user input.
- Input is one line typed at the prompt `Enter password: `.
- Output is exactly `Valid password.` when all rules pass, or one line for each broken rule otherwise.
- Print the four failure messages in this order: length, uppercase letter, lowercase letter, digit.

## Example Execution

```text
Enter password: abc
Password must be at least 8 characters long.
Password must contain an uppercase letter.
Password must contain a digit.
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `Password1` | Enter password: Password1<br>Valid password. | Normal case |
| `ABCDEFGH` | Enter password: ABCDEFGH<br>Password must contain a lowercase letter.<br>Password must contain a digit. | Edge case |
| `abcdef1` | Enter password: abcdef1<br>Password must be at least 8 characters long.<br>Password must contain an uppercase letter. | Boundary case |
| `Ab1!xyz9` | Enter password: Ab1!xyz9<br>Valid password. | Normal case |

## Constraints

- Uppercase letters are A to Z, lowercase letters are a to z, and digits are 0 to 9; no other character counts.
- Spaces are allowed and count as ordinary characters toward the length.
- The password is at most 100 characters long.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Character classification
- Flags
- Functions

## Optional Challenge

Add a fifth rule that requires at least one non-letter, non-digit character, with its own failure message, and keep the same message order.
