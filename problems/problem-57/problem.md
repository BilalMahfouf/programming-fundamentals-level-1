# Problem 57 — Inventory Management

## Problem Statement

Build an inventory program that keeps a list of item names and their quantities. The user can add an item, remove an item, and list all items until choosing to exit. Quantities are whole numbers and may be zero.

## Requirements

- Keep the item names and their quantities together so that removing a name also removes its quantity.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices, item names, and quantities typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- Print `Invalid quantity.` when the quantity is not a whole number or is less than 0.
- Print `Item not found.` when removing a name that is not in the inventory, and `Inventory is empty.` when listing an empty inventory.

## Example Execution

Input:
```text
1
Apple
10
1
Banana
0
3
2
Banana
3
4
```

Output:
```text
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Enter item name: 
Enter quantity: 
Item added.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Enter item name: 
Enter quantity: 
Item added.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Apple - 10
Banana - 0
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Enter item name: 
Item removed.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Apple - 10
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `3`, `4` | `Inventory is empty.`<br>`Goodbye!` | Edge case |
| `2`, `Pear`, `4` | `Enter item name: `<br>`Item not found.`<br>`Goodbye!` | Edge case |
| `1`, `Pear`, `-1`, `3`, `4` | `Invalid quantity.`<br>`Inventory is empty.`<br>`Goodbye!` | Boundary case |
| `1`, `Pear`, `0`, `3`, `4` | `Item added.`<br>`Pear - 0`<br>`Goodbye!` | Boundary case |

## Constraints

- Quantities are whole numbers from 0 to 10000 (inclusive).
- At most 50 items can be stored in one run.
- Item names are single lines of text with at most 30 characters, and each name is added only once.
- Menu choices are whole numbers from 1 to 4; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Searching
- Adding and removing
- Functions

## Optional Challenge

Add a menu option that prints the total number of units currently in the inventory.
