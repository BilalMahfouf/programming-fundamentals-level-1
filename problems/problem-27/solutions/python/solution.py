def is_valid_binary(text):
    if len(text) == 0:
        return False

    for character in text:
        if character != "0" and character != "1":
            return False
    return True


def binary_to_decimal(text):
    value = 0
    for character in text:
        value = value * 2 + int(character)
    return value


line = input("Enter a binary number: ").rstrip("\r\n")
if is_valid_binary(line):
    print(f"The decimal value is {binary_to_decimal(line)}.")
else:
    print("Invalid input.")
