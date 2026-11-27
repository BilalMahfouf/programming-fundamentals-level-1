def sum_proper_divisors(number):
    total = 0
    divisor = 1
    while divisor <= number // 2:
        if number % divisor == 0:
            total += divisor
        divisor += 1
    return total


number = int(input())
if sum_proper_divisors(number) == number:
    print("Perfect")
else:
    print("Not a perfect number")
