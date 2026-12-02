dividend = int(input("Enter the first number: "))
divisor = int(input("Enter the second number: "))

if divisor == 0:
    print("Cannot divide by zero.")
elif dividend % divisor == 0:
    print("The first number is divisible by the second.")
else:
    print("The first number is not divisible by the second.")
