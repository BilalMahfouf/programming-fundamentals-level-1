def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
    return values


def build_reversed_copy(values):
    reversed_values = []
    for index in range(len(values) - 1, -1, -1):
        reversed_values.append(values[index])
    return reversed_values


def reverse_in_place(values):
    left = 0
    right = len(values) - 1
    while left < right:
        temporary = values[left]
        values[left] = values[right]
        values[right] = temporary
        left += 1
        right -= 1


def print_values(values):
    for index in range(len(values)):
        if index > 0:
            print(" ", end="")
        print(values[index], end="")
    print()


count = int(input("Enter the count: "))
values = read_values(count)
reversed_copy = build_reversed_copy(values)
print("Reversed (copy): ", end="")
print_values(reversed_copy)
reverse_in_place(values)
print("Reversed (in place): ", end="")
print_values(values)
