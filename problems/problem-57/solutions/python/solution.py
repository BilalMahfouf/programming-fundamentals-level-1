MAX_ITEMS = 50


def print_menu():
    print("--- Inventory Menu ---")
    print("1. Add Item")
    print("2. Remove Item")
    print("3. List Items")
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


def read_item_name():
    print("Enter item name: ")
    line = read_line()
    if line is None:
        return None
    return line.strip()


def read_quantity():
    print("Enter quantity: ")
    line = read_line()
    if line is None:
        return None
    try:
        quantity = int(line.strip())
    except ValueError:
        return -1
    if quantity < 0 or quantity > 10000:
        return -1
    return quantity


def add_item(names, quantities):
    name = read_item_name()
    if name is None:
        return False
    quantity = read_quantity()
    if quantity is None:
        return False
    if quantity < 0:
        print("Invalid quantity.")
    elif len(names) < MAX_ITEMS:
        names.append(name)
        quantities.append(quantity)
        print("Item added.")
    return True


def remove_item(names, quantities):
    name = read_item_name()
    if name is None:
        return False
    if name in names:
        index = names.index(name)
        del names[index]
        del quantities[index]
        print("Item removed.")
    else:
        print("Item not found.")
    return True


def list_items(names, quantities):
    if not names:
        print("Inventory is empty.")
        return
    for name, quantity in zip(names, quantities):
        print("{} - {}".format(name, quantity))


def main():
    names = []
    quantities = []

    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            if not add_item(names, quantities):
                break
        elif choice == 2:
            if not remove_item(names, quantities):
                break
        elif choice == 3:
            list_items(names, quantities)
        elif choice == 4:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
