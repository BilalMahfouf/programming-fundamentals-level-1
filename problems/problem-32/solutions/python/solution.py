def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def calculate_sum(values):
    total = 0
    for value in values:
        total += value
    return total


def calculate_average(total, count):
    return total / count


count = int(input())
values = read_values(count)
total = calculate_sum(values)
print("Sum:", total)
print("Average: {:.2f}".format(calculate_average(total, count)))
