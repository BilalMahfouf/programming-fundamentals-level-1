def decimal_to_binary(number):
    if number == 0:
        return "0"

    digits = ""
    while number > 0:
        digits += str(number % 2)
        number //= 2

    binary = ""
    for digit in digits:
        binary = digit + binary

    return binary


number = int(input("Enter a number: "))
print(f"The binary representation is {decimal_to_binary(number)}.")
