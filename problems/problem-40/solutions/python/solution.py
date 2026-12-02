def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
    return values


def normalize_shift(count, k):
    return k % count


def rotate_right(values, k):
    count = len(values)
    shift = normalize_shift(count, k)
    rotated = [0] * count
    for index in range(count):
        rotated[(index + shift) % count] = values[index]
    for index in range(count):
        values[index] = rotated[index]


def print_values(values):
    for index in range(len(values)):
        if index > 0:
            print(" ", end="")
        print(values[index], end="")
    print()


count = int(input("Enter the count: "))
values = read_values(count)
k = int(input("Enter the number of positions to rotate: "))
rotate_right(values, k)
print("The rotated array is:")
print_values(values)
