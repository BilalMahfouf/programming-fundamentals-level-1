# Problem 59 — Contact Book

## Problem Statement

Build a contact book that stores names paired with phone numbers. The user can add contacts, search for a contact by name, and list every saved contact until choosing to exit. Searches and listings use the exact stored names.

## Requirements

- Keep each name together with its phone number so that both can be shown in search and list output.
- Use a menu and a loop so the user can perform multiple operations.
- Divide the program into meaningful functions.
- Validate user input.
- Input is a sequence of menu choices, names, and phone numbers typed at the prompts.
- Output is the exact menu, prompts, and messages shown in this problem.
- Prompt with `Enter choice: ` for every menu selection, `Enter name: ` for each name, and `Enter phone: ` for each phone number.
- Search for a name that is not stored prints `Contact not found.`, and listing with no saved contacts prints `No contacts saved.`

## Example Execution

```text
--- Contact Menu ---
1. Add Contact
2. Search Contact
3. List Contacts
4. Exit
Enter choice: 1
Enter name: Asha
Enter phone: 1234567
Contact added.
--- Contact Menu ---
1. Add Contact
2. Search Contact
3. List Contacts
4. Exit
Enter choice: 1
Enter name: Ben
Enter phone: 7654321
Contact added.
--- Contact Menu ---
1. Add Contact
2. Search Contact
3. List Contacts
4. Exit
Enter choice: 2
Enter name: Asha
Name: Asha, Phone: 1234567
--- Contact Menu ---
1. Add Contact
2. Search Contact
3. List Contacts
4. Exit
Enter choice: 3
Asha - 1234567
Ben - 7654321
--- Contact Menu ---
1. Add Contact
2. Search Contact
3. List Contacts
4. Exit
Enter choice: 4
Goodbye!
```

## Additional Examples

| Input | Expected Output | Description |
|---|---|---|
| `3`, `4` | --- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 3<br>No contacts saved.<br>--- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `2`, `Dan`, `4` | --- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 2<br>Enter name: Dan<br>Contact not found.<br>--- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |
| `1`, `Eve`, `111`, `2`, `eve`, `4` | --- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 1<br>Enter name: Eve<br>Enter phone: 111<br>Contact added.<br>--- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 2<br>Enter name: eve<br>Contact not found.<br>--- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Boundary case |
| `9`, `4` | --- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 9<br>Invalid choice.<br>--- Contact Menu ---<br>1. Add Contact<br>2. Search Contact<br>3. List Contacts<br>4. Exit<br>Enter choice: 4<br>Goodbye! | Edge case |

## Constraints

- Names are single lines of text with at most 30 characters and are matched exactly, including letter case.
- Phone numbers are single lines of digits with at most 15 characters.
- At most 50 contacts can be stored in one run.
- Menu choices are whole numbers from 1 to 4; any other choice prints `Invalid choice.` and shows the menu again.
- All prompts end with a single space exactly as shown.
- Solutions must use functions and must remain procedural (no classes or advanced architecture).
- The Python, C, and C++ versions must print identical visible text.

## Concepts Practiced

- Parallel collections
- String search
- Functions

## Optional Challenge

Add a menu option that removes a contact by name and prints whether the contact was found.
