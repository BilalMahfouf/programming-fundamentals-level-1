def count_digits(number):
    digits = 1
    while number >= 10:
        number //= 10
        digits += 1
    return digits


def integer_power(base, exponent):
    result = 1
    for _ in range(exponent):
        result *= base
    return result


def digit_power_sum(number, power):
    total = 0
    while number > 0:
        digit = number % 10
        total += integer_power(digit, power)
        number //= 10
    return total


number = int(input("Enter a number: "))
if digit_power_sum(number, count_digits(number)) == number:
    print("The number is an Armstrong number.")
else:
    print("The number is not an Armstrong number.")
