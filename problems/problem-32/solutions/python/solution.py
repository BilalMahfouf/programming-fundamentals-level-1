def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
    return values


def calculate_sum(values):
    total = 0
    for value in values:
        total += value
    return total


def calculate_average(total, count):
    return total / count


count = int(input("Enter the count: "))
values = read_values(count)
total = calculate_sum(values)
print("Sum:", total)
print("Average: {:.2f}".format(calculate_average(total, count)))
