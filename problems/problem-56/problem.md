# Problem 56 — Shopping Bill Generator

## Problem Statement

Build a bill generator for a small shop. The user enters items one at a time, giving a name, a price, and a quantity for each. Typing `done` as the item name ends the list. The program then prints one line per item followed by the subtotal, a 10% tax, and the total.

## Requirements

- Collect any number of items and remember each name, price, and quantity until the bill is printed.
- Use a menu and a loop so the user can perform multiple operations.
- The repeating item prompt is the only menu for this program.
- Divide the program into meaningful functions.
- Validate user input.
- Input is item names, prices, and quantities typed at the prompts, ending with the exact word `done`.
- Output is the exact prompts and lines shown in this problem, with all money values using two digits after the decimal point.
- Reject a price or quantity that is not a number or is not greater than zero with `Invalid input.`, then ask for that value again.
- Print the item lines and the three summary lines only after the user finishes entering items.

## Example Execution

Input:
```text
Pen
2.50
3
Book
12
1
done
```

Output:
```text
Enter item name (or 'done' to finish): Enter price: Enter quantity: 
Enter item name (or 'done' to finish): Enter price: Enter quantity: 
Enter item name (or 'done' to finish): Pen x 3 = 7.50
Book x 1 = 12.00
Subtotal: 19.50
Tax (10%): 1.95
Total: 21.45
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `Pen`, `0`, `2.50`, `2`, `done` | `Invalid input.`<br>`Pen x 2 = 5.00`<br>`Subtotal: 5.00`<br>`Tax (10%): 0.50`<br>`Total: 5.50` | Boundary case |
| `done` | `Subtotal: 0.00`<br>`Tax (10%): 0.00`<br>`Total: 0.00` | Edge case |
| `Note`, `abc`, `3`, `1`, `done` | `Invalid input.`<br>`Note x 1 = 3.00`<br>`Subtotal: 3.00`<br>`Tax (10%): 0.30`<br>`Total: 3.30` | Edge case |
| `Cup`, `4.99`, `10`, `done` | `Cup x 10 = 49.90`<br>`Subtotal: 49.90`<br>`Tax (10%): 4.99`<br>`Total: 54.89` | Normal case |

## Constraints

- Prices are numbers between 0.01 and 100000.00 with at most two decimal places.
- Quantities are whole numbers from 1 to 1000.
- Item names are single lines of text with at most 30 characters; `done` is reserved and is case-sensitive.
- The tax rate is always 10% of the subtotal.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Loops
- Accumulators
- Formatted output
- Functions

## Optional Challenge

Add a 5% discount that is applied to the subtotal when it is more than 100.00, and print the discount line before the tax line.
