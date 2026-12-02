def is_prime(n):
    if n <= 1:
        return False

    divisor = 2
    while divisor * divisor <= n:
        if n % divisor == 0:
            return False
        divisor = divisor + 1
    return True


number = int(input("Enter a number: "))
if is_prime(number):
    print("The number is prime.")
else:
    print("The number is not prime.")
