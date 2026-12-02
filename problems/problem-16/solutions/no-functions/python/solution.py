number = int(input("Enter a number: "))

if number < 0:
    number = -number

if number == 0:
    digit_count = 1
else:
    digit_count = 0
    while number > 0:
        digit_count = digit_count + 1
        number = number // 10

print(f"The number has {digit_count} digits.")
