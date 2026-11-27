def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def merge_arrays(first, second):
    merged = []
    for value in first:
        merged.append(value)
    for value in second:
        merged.append(value)
    return merged


def print_values(values):
    for index in range(len(values)):
        if index > 0:
            print(" ", end="")
        print(values[index], end="")
    print()


first_count = int(input())
first = read_values(first_count)
second_count = int(input())
second = read_values(second_count)
print_values(merge_arrays(first, second))
