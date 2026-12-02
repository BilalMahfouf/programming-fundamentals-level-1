def read_positive(message):
    while True:
        text = input(message)
        try:
            number = int(text)
        except ValueError:
            continue
        if number > 0:
            return number


valid_number = read_positive("Enter a positive integer: ")
print(f"The positive integer is {valid_number}.")
