def digit_sums(number):
    even_sum = 0
    odd_sum = 0
    number = abs(number)

    while number > 0:
        digit = number % 10
        if digit % 2 == 0:
            even_sum += digit
        else:
            odd_sum += digit
        number //= 10

    return even_sum, odd_sum


number = int(input("Enter a number: "))
even_sum, odd_sum = digit_sums(number)
print("Even digit sum:", even_sum)
print("Odd digit sum:", odd_sum)
