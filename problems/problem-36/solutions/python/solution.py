def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def find_second_largest_distinct(values):
    largest = values[0]
    second = None
    for value in values:
        if value > largest:
            second = largest
            largest = value
        elif value < largest and (second is None or value > second):
            second = value
    return second


count = int(input())
values = read_values(count)
second = find_second_largest_distinct(values)
if second is None:
    print("Not enough distinct values")
else:
    print(second)
