MAX_STUDENTS = 50


def print_menu():
    print("--- Grade Menu ---")
    print("1. Add Student")
    print("2. Display Students")
    print("3. Average Marks")
    print("4. Exit")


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


def read_name():
    print("Enter name: ")
    line = read_line()
    if line is None:
        return None
    return line.strip()


def read_marks():
    print("Enter marks: ")
    line = read_line()
    if line is None:
        return None
    try:
        marks = int(line.strip())
    except ValueError:
        return -1
    if marks < 0 or marks > 100:
        return -1
    return marks


def display_students(names, marks):
    if not names:
        print("No students added.")
        return
    for name, mark in zip(names, marks):
        print("Name: {}, Marks: {}".format(name, mark))


def print_average(marks):
    if not marks:
        print("No students added.")
        return
    average = sum(marks) / len(marks)
    print("Average marks: {:.2f}".format(average))


def main():
    names = []
    marks = []

    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            name = read_name()
            if name is None:
                break
            mark = read_marks()
            if mark is None:
                break
            if mark < 0:
                print("Invalid marks.")
            elif len(names) < MAX_STUDENTS:
                names.append(name)
                marks.append(mark)
                print("Student added.")
        elif choice == 2:
            display_students(names, marks)
        elif choice == 3:
            print_average(marks)
        elif choice == 4:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
