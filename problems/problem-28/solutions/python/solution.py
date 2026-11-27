def is_prime(n):
    if n <= 1:
        return False

    divisor = 2
    while divisor * divisor <= n:
        if n % divisor == 0:
            return False
        divisor = divisor + 1
    return True


start = int(input())
end = int(input())

for value in range(start, end + 1):
    if is_prime(value):
        print(value)
