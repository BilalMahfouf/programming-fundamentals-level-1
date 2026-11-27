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


number = int(input())
print(count_digits(number))
