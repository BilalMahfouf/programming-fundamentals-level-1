def calculate_factorial(number):
    factorial = 1
    for value in range(1, number + 1):
        factorial = factorial * value
    return factorial


number = int(input())
print(calculate_factorial(number))
