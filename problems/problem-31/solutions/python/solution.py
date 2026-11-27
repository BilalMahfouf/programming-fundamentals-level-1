def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def find_min(values):
    smallest = values[0]
    for value in values:
        if value < smallest:
            smallest = value
    return smallest


def find_max(values):
    largest = values[0]
    for value in values:
        if value > largest:
            largest = value
    return largest


count = int(input())
values = read_values(count)
print("Minimum:", find_min(values))
print("Maximum:", find_max(values))
