def reverse_number(number):
    is_negative = False
    if number < 0:
        is_negative = True
        number = -number

    reversed_number = 0
    while number > 0:
        digit = number % 10
        reversed_number = reversed_number * 10 + digit
        number = number // 10

    if is_negative:
        reversed_number = -reversed_number
    return reversed_number


number = int(input("Enter a number: "))
print(f"The reversed number is {reverse_number(number)}.")
