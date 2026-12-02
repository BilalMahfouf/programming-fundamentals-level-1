# Problem 51 — ATM Simulation

## Problem Statement

Build a small ATM that starts with a balance of 1000.00 and lets the user check the balance, deposit money, and withdraw money. The menu stays on screen until the user chooses to exit. Deposits and withdrawals must be positive amounts, and a withdrawal cannot take the balance below zero. Every money value is printed with exactly two digits after the decimal point.

## Requirements

- Start with a balance of 1000.00 and keep it updated after every successful operation.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices and amounts typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- Prompt with `Enter choice: ` for every menu selection and `Enter amount: ` before each deposit or withdrawal amount.
- Reject an amount that is not a number or is less than or equal to zero with `Invalid amount.`, and reject a withdrawal larger than the balance with `Insufficient balance.`

## Example Execution

```text
--- ATM Menu ---
1. Check Balance
2. Deposit
3. Withdraw
4. Exit
Enter choice: 1
Balance: 1000.00
--- ATM Menu ---
1. Check Balance
2. Deposit
3. Withdraw
4. Exit
Enter choice: 2
Enter amount: 250.50
Deposit successful. New balance: 1250.50
--- ATM Menu ---
1. Check Balance
2. Deposit
3. Withdraw
4. Exit
Enter choice: 3
Enter amount: 100
Withdrawal successful. New balance: 1150.50
--- ATM Menu ---
1. Check Balance
2. Deposit
3. Withdraw
4. Exit
Enter choice: 4
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `2`, `500`, `1`, `4` | --- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 2<br>Enter amount: 500<br>Deposit successful. New balance: 1500.00<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 1<br>Balance: 1500.00<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Normal case |
| `3`, `1000`, `3`, `1`, `4` | --- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 3<br>Enter amount: 1000<br>Withdrawal successful. New balance: 0.00<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 3<br>Enter amount: 1<br>Insufficient balance.<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |
| `2`, `abc`, `3`, `-5`, `4` | --- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 2<br>Enter amount: abc<br>Invalid amount.<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 3<br>Enter amount: -5<br>Invalid amount.<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `9`, `4` | --- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 9<br>Invalid choice.<br>--- ATM Menu ---<br>1. Check Balance<br>2. Deposit<br>3. Withdraw<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |

## Constraints

- The starting balance is exactly 1000.00.
- Entered amounts are numbers between 0.01 and 1000000.00 with at most two decimal places.
- Menu choices are whole numbers from 1 to 4; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Functions
- Menus
- Validation
- State

## Optional Challenge

Add a counter for successful deposits and successful withdrawals, and print both counts just before the program prints `Goodbye!`.
