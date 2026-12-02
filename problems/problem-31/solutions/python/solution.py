def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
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


count = int(input("Enter the count: "))
values = read_values(count)
print("Minimum:", find_min(values))
print("Maximum:", find_max(values))
