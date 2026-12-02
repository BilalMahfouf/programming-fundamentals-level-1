def calculate_factorial(number):
    factorial = 1
    for value in range(1, number + 1):
        factorial = factorial * value
    return factorial


number = int(input("Enter a number: "))
print(f"The factorial is {calculate_factorial(number)}.")
