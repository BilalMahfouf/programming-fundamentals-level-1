def count_digits(number):
    if number < 0:
        number = -number

    if number == 0:
        return 1

    digit_count = 0
    while number > 0:
        digit_count = digit_count + 1
        number = number // 10
    return digit_count


number = int(input("Enter a number: "))
print(f"The number has {count_digits(number)} digits.")
