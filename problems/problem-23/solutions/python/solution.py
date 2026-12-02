def sum_proper_divisors(number):
    total = 0
    divisor = 1
    while divisor <= number // 2:
        if number % divisor == 0:
            total += divisor
        divisor += 1
    return total


number = int(input("Enter a number: "))
if sum_proper_divisors(number) == number:
    print("The number is perfect.")
else:
    print("The number is not perfect.")
