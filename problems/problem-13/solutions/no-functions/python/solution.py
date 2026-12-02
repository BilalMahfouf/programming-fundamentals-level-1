number = int(input("Enter a number: "))

print(f"The multiplication table for {number} is:")
for multiplier in range(1, 11):
    product = number * multiplier
    print(number, "x", multiplier, "=", product)
