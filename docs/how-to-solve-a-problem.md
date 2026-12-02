# How to Solve a Problem

This guide gives you a repeatable process for tackling any problem in the repo.
It turns "I don't know where to start" into a list of small, answerable
questions. We will use a tiny example throughout: **Even or Odd** — read an
integer and print whether it is even or odd.

## The 10-step workflow

### 1. Understand the problem

Read the statement once for the story, then again for the exact task. Restate it
in your own words. If you cannot say what the program must do in one sentence,
you are not ready to code.

*Example:* "Given one whole number, print `The number is even.` if it is divisible
by two, otherwise print `The number is odd.`"

### 2. Identify inputs

List every value the program receives, its type, and where it comes from (usually
standard input).

*Example:* one integer, `n`, read from the user after the prompt `Enter a number: `.

### 3. Identify expected outputs

Describe exactly what must be printed, including spelling, punctuation, and
case. Output format is often where beginners lose marks.

*Example:* the single line `The number is even.` or `The number is odd.`,
including the prompt `Enter a number: ` shown before the typed value.

### 4. Identify constraints

Note the stated limits: ranges, sizes, and assumptions about the input. If none
are given, decide sensible ones yourself and document them.

*Example:* assume `n` is a non-negative integer that fits in a standard integer
type. You can later consider what happens with negative numbers.

### 5. Plan the solution

Describe the algorithm in plain language before worrying about syntax. What
decision must be made, and by what test?

*Example:* read `n`; test whether the remainder of `n / 2` is zero; print the
matching word.

### 6. Write pseudocode

Pseudocode is language-neutral step-by-step text. It exposes logic flaws while
they are still cheap to fix.

```text
PRINT "Enter a number: " (no newline)
READ n
IF n % 2 == 0 THEN
    PRINT "The number is even."
ELSE
    PRINT "The number is odd."
END IF
```

### 7. Implement

Now translate the pseudocode into your chosen language. Keep names meaningful and
follow the style in `coding-guidelines.md`.

```python
n = int(input("Enter a number: "))
if n % 2 == 0:
    print("The number is even.")
else:
    print("The number is odd.")
```

### 8. Test normal, boundary, and invalid cases

Run the program on more than one input. Choose examples from three groups:

- **Normal:** typical values, e.g. `4` and `7`.
- **Boundary:** the edges of the allowed range, e.g. `0`, `1`, and the largest
  allowed integer.
- **Invalid:** input outside the assumptions, e.g. text like `abc`, to see how
  your program behaves.

Here is a small test-case table for Even or Odd:

| Case | Input | Expected output | Why test it |
|------|-------|-----------------|-------------|
| Normal even | `4` | `Enter a number: 4`<br>`The number is even.` | Typical even value |
| Normal odd | `7` | `Enter a number: 7`<br>`The number is odd.` | Typical odd value |
| Boundary | `0` | `Enter a number: 0`<br>`The number is even.` | Smallest non-negative value |
| Boundary | `1` | `Enter a number: 1`<br>`The number is odd.` | Smallest odd value |
| Invalid | `abc` | graceful message or error | Non-numeric input |

### 9. Review the code

Re-read your solution as if it were written by someone else. Ask:

- Are the names clear?
- Is there duplicated logic I could remove?
- Does every line contribute to the result?
- Does it handle the boundary cases from step 8?

A short review often catches a bug faster than more testing.

### 10. Explain why it works

Finally, say out loud or write down *why* the solution is correct. For Even or
Odd: "Every integer has a remainder of either 0 or 1 when divided by 2. A
remainder of 0 means it is a multiple of two, which is the definition of even;
all other integers are odd. The `%` operator gives exactly that remainder, so
the condition classifies every input correctly."

If you cannot explain it, you have found a gap in your understanding — go back
to the relevant step.

## Using the workflow as you progress

For Level 1 problems, steps 1-6 are the most valuable because the code is short.
As problems grow (loops in Level 2, functions from Level 3 onward), the plan and
pseudocode steps become essential: they keep larger solutions organised. Keep
writing test-case tables even for small tasks; the habit scales to the bigger
programs in Level 6 and in `projects/`.
