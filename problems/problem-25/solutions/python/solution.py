def largest_digit(number):
    largest = 0
    number = abs(number)

    while number > 0:
        digit = number % 10
        if digit > largest:
            largest = digit
        number //= 10

    return largest


number = int(input("Enter a number: "))
print(f"The largest digit is {largest_digit(number)}.")
