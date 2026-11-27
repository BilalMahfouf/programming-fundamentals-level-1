number = int(input())

is_prime_number = True
if number <= 1:
    is_prime_number = False
else:
    divisor = 2
    while divisor * divisor <= number:
        if number % divisor == 0:
            is_prime_number = False
            break
        divisor = divisor + 1

if is_prime_number:
    print("Prime")
else:
    print("Not a prime")
