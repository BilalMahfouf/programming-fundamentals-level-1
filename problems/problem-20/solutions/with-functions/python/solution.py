def gcd(a, b):
    smaller = a
    if b < smaller:
        smaller = b

    greatest_common_divisor = 1
    candidate = 1
    while candidate <= smaller:
        if a % candidate == 0 and b % candidate == 0:
            greatest_common_divisor = candidate
        candidate = candidate + 1
    return greatest_common_divisor


first = int(input("Enter the first number: "))
second = int(input("Enter the second number: "))
print(f"The GCD is {gcd(first, second)}.")
