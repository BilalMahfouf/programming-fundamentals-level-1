MAX_ITEMS = 100


def read_line(prompt):
    try:
        return input(prompt)
    except EOFError:
        return None


def read_price():
    while True:
        line = read_line("Enter price: ")
        if line is None:
            return None
        try:
            price = float(line.strip())
        except ValueError:
            print("Invalid input.")
            continue
        if not price > 0.0:
            print("Invalid input.")
            continue
        return price


def read_quantity():
    while True:
        line = read_line("Enter quantity: ")
        if line is None:
            return None
        try:
            quantity = int(line.strip())
        except ValueError:
            print("Invalid input.")
            continue
        if quantity < 1 or quantity > 1000:
            print("Invalid input.")
            continue
        return quantity


def print_bill(names, prices, quantities):
    subtotal = 0.0
    for name, price, quantity in zip(names, prices, quantities):
        line_total = price * quantity
        print("{} x {} = {:.2f}".format(name, quantity, line_total))
        subtotal += line_total
    tax = subtotal * 0.10
    print("Subtotal: {:.2f}".format(subtotal))
    print("Tax (10%): {:.2f}".format(tax))
    print("Total: {:.2f}".format(subtotal + tax))


def main():
    names = []
    prices = []
    quantities = []

    while len(names) < MAX_ITEMS:
        name = read_line("Enter item name (or 'done' to finish): ")
        if name is None:
            break
        name = name.strip()
        if name == "done":
            break
        price = read_price()
        if price is None:
            break
        quantity = read_quantity()
        if quantity is None:
            break
        names.append(name)
        prices.append(price)
        quantities.append(quantity)

    print_bill(names, prices, quantities)


if __name__ == "__main__":
    main()
