first = int(input("Enter the first number: "))
second = int(input("Enter the second number: "))

smaller = first
if second < smaller:
    smaller = second

greatest_common_divisor = 1
candidate = 1
while candidate <= smaller:
    if first % candidate == 0 and second % candidate == 0:
        greatest_common_divisor = candidate
    candidate = candidate + 1

print(f"The GCD is {greatest_common_divisor}.")
