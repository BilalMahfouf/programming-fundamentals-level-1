number = int(input())

if number < 0:
    number = -number

if number == 0:
    digit_count = 1
else:
    digit_count = 0
    while number > 0:
        digit_count = digit_count + 1
        number = number // 10

print(digit_count)
