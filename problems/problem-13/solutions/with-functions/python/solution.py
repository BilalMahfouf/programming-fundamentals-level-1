def print_multiplication_table(number):
    for multiplier in range(1, 11):
        product = number * multiplier
        print(number, "x", multiplier, "=", product)


number = int(input("Enter a number: "))
print(f"The multiplication table for {number} is:")
print_multiplication_table(number)
