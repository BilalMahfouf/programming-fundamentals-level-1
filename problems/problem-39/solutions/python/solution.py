def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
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


first_count = int(input("Enter the count: "))
first = read_values(first_count)
second_count = int(input("Enter the second count: "))
second = read_values(second_count)
print("The merged array is:")
print_values(merge_arrays(first, second))
