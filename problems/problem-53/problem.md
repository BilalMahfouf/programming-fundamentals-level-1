# Problem 53 — Student Grade Management

## Problem Statement

Build a grade program that stores several students, each with a name and an integer mark from 0 to 100. The user can add students, display all students, and see the average of the stored marks. The program keeps running until the user chooses to exit.

## Requirements

- Store each student as a name paired with one integer mark, and keep all students for the whole run.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices, names, and marks typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- Prompt with `Enter choice: ` for every menu selection, `Enter name: ` for each student name, and `Enter marks: ` for each mark.
- Print `Invalid marks.` for a mark that is not a whole number or is outside 0 to 100.
- Print `No students added.` when displaying students or calculating the average with no students stored.

## Example Execution

```text
--- Grade Menu ---
1. Add Student
2. Display Students
3. Average Marks
4. Exit
Enter choice: 1
Enter name: Alice
Enter marks: 85
Student added.
--- Grade Menu ---
1. Add Student
2. Display Students
3. Average Marks
4. Exit
Enter choice: 1
Enter name: Bob
Enter marks: 92
Student added.
--- Grade Menu ---
1. Add Student
2. Display Students
3. Average Marks
4. Exit
Enter choice: 2
Name: Alice, Marks: 85
Name: Bob, Marks: 92
--- Grade Menu ---
1. Add Student
2. Display Students
3. Average Marks
4. Exit
Enter choice: 3
Average marks: 88.50
--- Grade Menu ---
1. Add Student
2. Display Students
3. Average Marks
4. Exit
Enter choice: 4
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `2`, `4` | --- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 2<br>No students added.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `3`, `4` | --- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 3<br>No students added.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `1`, `Cat`, `101`, `2`, `4` | --- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 1<br>Enter name: Cat<br>Enter marks: 101<br>Invalid marks.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 2<br>No students added.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |
| `1`, `Dan`, `0`, `1`, `Eve`, `100`, `3`, `4` | --- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 1<br>Enter name: Dan<br>Enter marks: 0<br>Student added.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 1<br>Enter name: Eve<br>Enter marks: 100<br>Student added.<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 3<br>Average marks: 50.00<br>--- Grade Menu ---<br>1. Add Student<br>2. Display Students<br>3. Average Marks<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |

## Constraints

- Marks are whole numbers from 0 to 100 (inclusive).
- At most 50 students can be stored in one run.
- Names are single lines of text with at most 30 characters.
- The average is printed with exactly two digits after the decimal point.
- Menu choices are whole numbers from 1 to 4; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Parallel collections
- Averages
- Functions

## Optional Challenge

Add a menu option that prints the name and mark of the student with the highest mark.
