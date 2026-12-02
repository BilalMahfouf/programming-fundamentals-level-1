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
- Prompt with `Enter choice: ` for every menu selection, `Enter item name: ` for each item name, and `Enter quantity: ` for each quantity.
- Print `Invalid quantity.` when the quantity is not a whole number or is less than 0.
- Print `Item not found.` when removing a name that is not in the inventory, and `Inventory is empty.` when listing an empty inventory.

## Example Execution

```text
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 1
Enter item name: Apple
Enter quantity: 10
Item added.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 1
Enter item name: Banana
Enter quantity: 0
Item added.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 3
Apple - 10
Banana - 0
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 2
Enter item name: Banana
Item removed.
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 3
Apple - 10
--- Inventory Menu ---
1. Add Item
2. Remove Item
3. List Items
4. Exit
Enter choice: 4
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `3`, `4` | --- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 3<br>Inventory is empty.<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `2`, `Pear`, `4` | --- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 2<br>Enter item name: Pear<br>Item not found.<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `1`, `Pear`, `-1`, `3`, `4` | --- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 1<br>Enter item name: Pear<br>Enter quantity: -1<br>Invalid quantity.<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 3<br>Inventory is empty.<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |
| `1`, `Pear`, `0`, `3`, `4` | --- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 1<br>Enter item name: Pear<br>Enter quantity: 0<br>Item added.<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 3<br>Pear - 0<br>--- Inventory Menu ---<br>1. Add Item<br>2. Remove Item<br>3. List Items<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |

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
