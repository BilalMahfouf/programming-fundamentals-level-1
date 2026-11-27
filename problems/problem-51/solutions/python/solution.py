STARTING_BALANCE = 1000.00


def print_menu():
    print("--- ATM Menu ---")
    print("1. Check Balance")
    print("2. Deposit")
    print("3. Withdraw")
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


def read_amount():
    print("Enter amount: ")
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


def main():
    balance = STARTING_BALANCE
    while True:
        choice = read_choice()
        if choice is None:
            break
        if choice == 1:
            print("Balance: {:.2f}".format(balance))
        elif choice == 2:
            amount = read_amount()
            if amount is None:
                break
            if amount < 0.0:
                print("Invalid amount.")
            else:
                balance += amount
                print("Deposit successful. New balance: {:.2f}".format(balance))
        elif choice == 3:
            amount = read_amount()
            if amount is None:
                break
            if amount < 0.0:
                print("Invalid amount.")
            elif amount > balance:
                print("Insufficient balance.")
            else:
                balance -= amount
                print("Withdrawal successful. New balance: {:.2f}".format(balance))
        elif choice == 4:
            break
        else:
            print("Invalid choice.")
    print("Goodbye!")


if __name__ == "__main__":
    main()
