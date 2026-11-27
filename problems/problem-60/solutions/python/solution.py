MAX_TASKS = 50


def print_menu():
    print("--- Task Menu ---")
    print("1. Add Task")
    print("2. View Tasks")
    print("3. Mark Task Complete")
    print("4. Delete Task")
    print("5. Exit")


def read_line(prompt=None):
    try:
        return input(prompt) if prompt is not None else input()
    except EOFError:
        return None


def read_choice():
    print_menu()
    print("Enter choice: ")
    line = read_line()
    if line is None:
        return None
    try:
        return int(line.strip())
    except ValueError:
        return 0


def read_task_number():
    print("Enter task number: ")
    line = read_line()
    if line is None:
        return None
    try:
        number = int(line.strip())
    except ValueError:
        return -1
    if number < 1:
        return -1
    return number


def view_tasks(titles, completed):
    if not titles:
        print("No tasks.")
        return
    for title, is_complete in zip(titles, completed):
        marker = "[x]" if is_complete else "[ ]"
        print("{} {}".format(marker, title))


def mark_complete(number, completed):
    if 1 <= number <= len(completed):
        completed[number - 1] = True
        print("Task completed.")
    else:
        print("Invalid task number.")


def delete_task(number, titles, completed):
    if 1 <= number <= len(titles):
        del titles[number - 1]
        del completed[number - 1]
        print("Task deleted.")
    else:
        print("Invalid task number.")


def main():
    titles = []
    completed = []

    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            print("Enter task title: ")
            title = read_line()
            if title is None:
                break
            if len(titles) < MAX_TASKS:
                titles.append(title.strip())
                completed.append(False)
                print("Task added.")
        elif choice == 2:
            view_tasks(titles, completed)
        elif choice == 3:
            number = read_task_number()
            if number is None:
                break
            mark_complete(number, completed)
        elif choice == 4:
            number = read_task_number()
            if number is None:
                break
            delete_task(number, titles, completed)
        elif choice == 5:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
