def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def contains_value(values, value):
    for existing in values:
        if existing == value:
            return True
    return False


def build_unique(values):
    unique_values = []
    for value in values:
        if not contains_value(unique_values, value):
            unique_values.append(value)
    return unique_values


def print_values(values):
    for index in range(len(values)):
        if index > 0:
            print(" ", end="")
        print(values[index], end="")
    print()


count = int(input())
values = read_values(count)
print_values(build_unique(values))
