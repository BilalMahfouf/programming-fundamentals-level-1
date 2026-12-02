def sum_to_limit(limit):
    total = 0
    for number in range(1, limit + 1):
        total = total + number
    return total


limit = int(input("Enter the count: "))
print(f"The sum is {sum_to_limit(limit)}.")
