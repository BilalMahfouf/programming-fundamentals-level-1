def count_digit_occurrences(number, digit):
    count = 0
    number = abs(number)

    if number == 0 and digit == 0:
        return 1

    while number > 0:
        if number % 10 == digit:
            count += 1
        number //= 10

    return count


number = int(input("Enter a number: "))
digit = int(input("Enter the digit to count: "))
print(f"The digit {digit} appears {count_digit_occurrences(number, digit)} times.")
