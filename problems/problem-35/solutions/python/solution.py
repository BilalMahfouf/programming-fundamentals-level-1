def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
    return values


def linear_search(values, target):
    for index in range(len(values)):
        if values[index] == target:
            return index
    return -1


count = int(input("Enter the count: "))
values = read_values(count)
target = int(input("Enter the value to search for: "))
found_index = linear_search(values, target)
if found_index == -1:
    print("Not found.")
else:
    print(f"Found at index {found_index}.")
