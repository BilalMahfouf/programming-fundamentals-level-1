dividend = int(input())
divisor = int(input())

if divisor == 0:
    print("Cannot divide by zero")
elif dividend % divisor == 0:
    print("Divisible")
else:
    print("Not divisible")
