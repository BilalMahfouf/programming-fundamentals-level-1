# Project: ATM Simulation

## Attempt This Independently First

This is a **project brief only**. It describes *what* to build, not *how* to build it.

- Attempt the entire project on your own before looking at any reference implementation.
- **No reference implementation is included in this repository.** There is nothing to copy from, and nothing you should copy.
- If you get stuck, revisit the relevant problems and guides, then try again. The value of this project is in the thinking and debugging you do yourself.
- You may implement this project in any one of the three languages used throughout this repository: **Python 3**, **C11**, or **C++17**. (You are encouraged to try all three.) Behavior must be equivalent across the languages.

## Relationship to Problem 51

This project **extends [Problem 51: ATM Simulation](../../problems/problem-51/problem.md)**. Problem 51 introduces the basic idea of an ATM: a starting balance, a simple menu, and one or two operations.

This project builds on that base with:

- A complete menu-driven loop that returns to the menu after every operation.
- Full deposit and withdrawal operations, with validation, separated into functions.
- Optional transaction history and daily totals.

Treat Problem 51 as the starting point, then build the fuller application described below.

## Educational Scope

Keep this project strictly educational.

- This is a **simulation only**. It must not connect to any real bank, payment system, or external service.
- Do **not** use databases, files, encryption, or complex authentication. All state lives in variables while the program runs and is lost on exit.
- A PIN check, if attempted at all, is only a simple learning exercise with a hard-coded value. It is not real security.

## Overview

Build a console ATM simulation. The program starts with a predefined balance of `1000.00`, displays a menu, and lets the user check the balance, deposit money, or withdraw money. It validates amounts, prevents invalid or impossible operations, returns to the menu after each action, and exits cleanly on request. Operations are separated into functions.

## Core Requirements

1. Start with a predefined balance of `1000.00`.
2. Display a menu with four options: check balance, deposit, withdraw, and exit.
3. Check balance: print the current balance.
4. Deposit: read an amount and add it to the balance.
5. Withdraw: read an amount and subtract it from the balance.
6. Reject invalid amounts: an amount must be greater than `0`.
7. Prevent withdrawals greater than the current balance.
8. Return to the menu after each operation.
9. Allow the user to exit the program.
10. Use functions to separate the operations from the main menu loop.

## Expected Behavior

The menu and messages should look like the following example.

Main menu:

```text
--- ATM Menu ---
1. Check Balance
2. Deposit
3. Withdraw
4. Exit
Enter choice:
```

Checking balance:

```text
Enter choice: 1
Balance: 1000.00
```

A successful deposit:

```text
Enter choice: 2
Enter amount: 250.50
Deposit successful. New balance: 1250.50
```

A successful withdrawal:

```text
Enter choice: 3
Enter amount: 100.00
Withdrawal successful. New balance: 1150.00
```

Invalid and rejected operations:

```text
Enter choice: 2
Enter amount: -5
Invalid amount.

Enter choice: 3
Enter amount: 5000.00
Insufficient balance.
```

Exiting:

```text
Enter choice: 4
Goodbye!
```

Required messages and behavior:

- Show the menu exactly as formatted above, ending with `Enter choice: `, and show the balance with two decimals (for example `Balance: 1000.00`).
- Prompt for amounts with `Enter amount: ` and, on success, print `Deposit successful. New balance: ...` or `Withdrawal successful. New balance: ...`.
- Print `Invalid amount.` when the amount is not greater than `0` and `Insufficient balance.` when a withdrawal exceeds the balance.
- Handle an out-of-range menu choice with a clear message and return to the menu.
- Print `Goodbye!` when the user exits; after every other operation, return to the menu.

## Suggested Implementation Stages

Build incrementally and test after each stage.

1. **Print the menu and read a choice** — display the menu once and read the user's selection.
2. **Balance display** — introduce the starting balance of `1000.00` and print it when choice `1` is selected.
3. **Deposit with validation** — read an amount, reject values that are not greater than `0`, then add valid amounts to the balance and print the success message.
4. **Withdraw with validation and balance check** — read an amount, reject non-positive values, reject withdrawals larger than the balance, then subtract valid amounts and print the success message.
5. **Loop back to menu and exit** — wrap the menu in a loop that repeats after each operation and stops when choice `4` is selected.
6. **Split into functions** — move the menu display, deposit, withdrawal, and balance display into separate functions, leaving a small main loop.
7. **Optional history** — record each successful operation during the run for later display.

## Concepts Practiced

- Functions for separating menu display, deposit, withdrawal, and balance display.
- Conditions for validating amounts and routing menu choices; loops for the repeating menu.
- Numeric input validation (amounts greater than `0`, valid menu choices).
- Menu-driven application design and state management using variables (the balance).
- Arrays/lists for an optional transaction history.
- Basic string handling for formatting menu text and messages.

## Optional Challenges

Once the core ATM works, try these one at a time:

1. **Transaction history** — keep a list of successful transactions during program execution (in memory only).
2. **Recent transactions** — add a menu option to display the last few transactions.
3. **Totals** — show the total deposited and total withdrawn during the session.
4. **Simple PIN check** — as a learning exercise only, require a hard-coded PIN before showing the menu. This is not real security and must not be presented as such.

## Language Notes

- **Python 3:** use `float` for amounts and format output with two decimal places; use a list for history.
- **C11:** use `double` for amounts and `printf` with `%.2f`; use a fixed-size array for history.
- **C++17:** use `double` for amounts and `std::fixed` with `std::setprecision(2)`; use `std::vector` for history.

In every language, the menu, rules, messages, and balance behavior must be the same. Implement the logic yourself; no solutions are provided here.
