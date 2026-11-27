# Problem 60 — Mini Management System

## Problem Statement

Build a task manager that keeps a list of tasks, each with a title and a completion status. The user can add tasks, view them, mark a task complete, and delete a task until choosing to exit. Tasks are numbered from 1 to N in display order, and the numbers change after a deletion.

## Requirements

- Keep each task title together with a flag that says whether the task is complete.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices, task titles, and task numbers typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- View displays `[ ] title` for an incomplete task and `[x] title` for a complete task, or `No tasks.` when the list is empty.
- Mark and delete print `Invalid task number.` when the entered number is not a valid numbered task.

## Example Execution

Input:
```text
1
Write notes
1
Run tests
2
3
1
2
4
2
2
5
```

Output:
```text
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
Enter task title: 
Task added.
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
Enter task title: 
Task added.
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
[ ] Write notes
[ ] Run tests
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
Enter task number: 
Task completed.
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
[x] Write notes
[ ] Run tests
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
Enter task number: 
Task deleted.
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
[x] Write notes
--- Task Menu ---
1. Add Task
2. View Tasks
3. Mark Task Complete
4. Delete Task
5. Exit
Enter choice: 
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `2`, `5` | `No tasks.`<br>`Goodbye!` | Edge case |
| `3`, `1`, `5` | `Enter task number: `<br>`Invalid task number.`<br>`Goodbye!` | Edge case |
| `1`, `Study`, `4`, `9`, `2`, `5` | `Task added.`<br>`Enter task number: `<br>`Invalid task number.`<br>`[ ] Study`<br>`Goodbye!` | Boundary case |
| `1`, `Study`, `3`, `1`, `3`, `1`, `2`, `5` | `Task added.`<br>`Task completed.`<br>`Task completed.`<br>`[x] Study`<br>`Goodbye!` | Normal case |

## Constraints

- Task titles are single lines of text with at most 50 characters.
- At most 50 tasks can be stored in one run.
- Each task starts as incomplete, and marking an already complete task leaves it complete and prints `Task completed.`
- Deleting a task renumbers the tasks that remain after it.
- Menu choices are whole numbers from 1 to 5; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- State management
- Arrays or lists
- Flags
- Functions

## Optional Challenge

Add a menu option that deletes every completed task at once and prints how many tasks were deleted.
