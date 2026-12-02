# Problem 52 — Simple Banking System

## Problem Statement

Build a banking program that works with one account at a time. The user can create the account, deposit money, withdraw money, and display the account until choosing to exit. Creating a new account replaces any account that was created earlier. Money is printed with exactly two digits after the decimal point.

## Requirements

- Keep exactly one account in memory, holding a name and a balance.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices, names, and amounts typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- Prompt with `Enter choice: ` for every menu selection, `Enter name: ` and `Enter initial deposit: ` when creating an account, and `Enter amount: ` before each deposit or withdrawal.
- Deposit, withdraw, and display print `No account created yet.` when no account exists.
- Reject an amount that is not a number or is less than or equal to zero with `Invalid amount.`, and reject a withdrawal larger than the balance with `Insufficient balance.`

## Example Execution

```text
--- Banking Menu ---
1. Create Account
2. Deposit
3. Withdraw
4. Display Account
5. Exit
Enter choice: 1
Enter name: Asha
Enter initial deposit: 200
Account created.
--- Banking Menu ---
1. Create Account
2. Deposit
3. Withdraw
4. Display Account
5. Exit
Enter choice: 2
Enter amount: 50.25
Deposit successful.
--- Banking Menu ---
1. Create Account
2. Deposit
3. Withdraw
4. Display Account
5. Exit
Enter choice: 4
Name: Asha
Balance: 250.25
--- Banking Menu ---
1. Create Account
2. Deposit
3. Withdraw
4. Display Account
5. Exit
Enter choice: 5
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `2`, `5` | --- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 2<br>No account created yet.<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 5<br>Goodbye! | Edge case |
| `1`, `Ben`, `-5`, `5` | --- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 1<br>Enter name: Ben<br>Enter initial deposit: -5<br>Invalid amount.<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 5<br>Goodbye! | Boundary case |
| `1`, `Ben`, `100`, `3`, `150`, `4`, `5` | --- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 1<br>Enter name: Ben<br>Enter initial deposit: 100<br>Account created.<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 3<br>Enter amount: 150<br>Insufficient balance.<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 4<br>Name: Ben<br>Balance: 100.00<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 5<br>Goodbye! | Edge case |
| `9`, `5` | --- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 9<br>Invalid choice.<br>--- Banking Menu ---<br>1. Create Account<br>2. Deposit<br>3. Withdraw<br>4. Display Account<br>5. Exit<br>Enter choice: 5<br>Goodbye! | Edge case |

## Constraints

- An initial deposit must be greater than 0; later deposits and withdrawals must also be greater than 0.
- Entered amounts are numbers between 0.01 and 1000000.00 with at most two decimal places.
- Names are single lines of text with at most 30 characters.
- Menu choices are whole numbers from 1 to 5; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- State
- Validation
- Functions

## Optional Challenge

Keep a running total of all deposits and all withdrawals, and print both totals when the account is displayed.
