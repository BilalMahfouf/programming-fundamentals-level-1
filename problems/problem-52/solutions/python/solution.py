def print_menu():
    print("--- Banking Menu ---")
    print("1. Create Account")
    print("2. Deposit")
    print("3. Withdraw")
    print("4. Display Account")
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


def read_text(prompt):
    print(prompt)
    line = read_line()
    if line is None:
        return None
    return line.strip()


def read_positive_amount(prompt):
    print(prompt)
    line = read_line()
    if line is None:
        return None
    try:
        amount = float(line.strip())
    except ValueError:
        return -1.0
    if not amount > 0.0:
        return -1.0
    return amount


def create_account():
    name = read_text("Enter name: ")
    if name is None:
        return None, None, None
    initial = read_positive_amount("Enter initial deposit: ")
    if initial is None:
        return None, None, None
    if initial < 0.0:
        return False, None, None
    return True, name, initial


def main():
    name = None
    balance = 0.0

    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            status, new_name, new_balance = create_account()
            if status is None:
                break
            if status:
                name, balance = new_name, new_balance
                print("Account created.")
            else:
                print("Invalid amount.")
        elif choice == 2:
            if name is None:
                print("No account created yet.")
                continue
            amount = read_positive_amount("Enter amount: ")
            if amount is None:
                break
            if amount < 0.0:
                print("Invalid amount.")
            else:
                balance += amount
                print("Deposit successful.")
        elif choice == 3:
            if name is None:
                print("No account created yet.")
                continue
            amount = read_positive_amount("Enter amount: ")
            if amount is None:
                break
            if amount < 0.0:
                print("Invalid amount.")
            elif amount > balance:
                print("Insufficient balance.")
            else:
                balance -= amount
                print("Withdrawal successful.")
        elif choice == 4:
            if name is None:
                print("No account created yet.")
            else:
                print("Name:", name)
                print("Balance: {:.2f}".format(balance))
        elif choice == 5:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
