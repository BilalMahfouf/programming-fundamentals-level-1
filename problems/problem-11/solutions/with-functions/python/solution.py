def print_numbers(limit):
    for number in range(1, limit + 1):
        print(number)


limit = int(input("Enter the count: "))
print(f"The numbers from 1 to {limit} are:")
print_numbers(limit)
