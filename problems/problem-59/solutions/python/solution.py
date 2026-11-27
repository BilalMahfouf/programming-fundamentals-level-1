MAX_CONTACTS = 50


def print_menu():
    print("--- Contact Menu ---")
    print("1. Add Contact")
    print("2. Search Contact")
    print("3. List Contacts")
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


def read_text(prompt):
    print(prompt)
    line = read_line()
    if line is None:
        return None
    return line.strip()


def add_contact(names, phones):
    name = read_text("Enter name: ")
    if name is None:
        return False
    phone = read_text("Enter phone: ")
    if phone is None:
        return False
    if len(names) < MAX_CONTACTS:
        names.append(name)
        phones.append(phone)
        print("Contact added.")
    return True


def search_contact(names, phones):
    name = read_text("Enter name: ")
    if name is None:
        return False
    if name in names:
        index = names.index(name)
        print("Name: {}, Phone: {}".format(names[index], phones[index]))
    else:
        print("Contact not found.")
    return True


def list_contacts(names, phones):
    if not names:
        print("No contacts saved.")
        return
    for name, phone in zip(names, phones):
        print("{} - {}".format(name, phone))


def main():
    names = []
    phones = []

    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            if not add_contact(names, phones):
                break
        elif choice == 2:
            if not search_contact(names, phones):
                break
        elif choice == 3:
            list_contacts(names, phones)
        elif choice == 4:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
