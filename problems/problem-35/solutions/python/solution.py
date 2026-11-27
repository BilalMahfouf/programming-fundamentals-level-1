def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def linear_search(values, target):
    for index in range(len(values)):
        if values[index] == target:
            return index
    return -1


count = int(input())
values = read_values(count)
target = int(input())
found_index = linear_search(values, target)
if found_index == -1:
    print("Not found")
else:
    print(found_index)
