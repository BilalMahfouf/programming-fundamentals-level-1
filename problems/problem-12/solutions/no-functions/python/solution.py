limit = int(input("Enter the count: "))

total = 0
for number in range(1, limit + 1):
    total = total + number

print(f"The sum is {total}.")
