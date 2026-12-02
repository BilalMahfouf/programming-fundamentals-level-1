def read_values(count):
    values = []
    for index in range(count):
        values.append(int(input(f"Enter value {index + 1}: ")))
    return values


def bubble_sort(values):
    count = len(values)
    for pass_number in range(count - 1):
        for index in range(count - 1 - pass_number):
            if values[index] > values[index + 1]:
                temporary = values[index]
                values[index] = values[index + 1]
                values[index + 1] = temporary


def print_values(values):
    for index in range(len(values)):
        if index > 0:
            print(" ", end="")
        print(values[index], end="")
    print()


count = int(input("Enter the count: "))
values = read_values(count)
bubble_sort(values)
print("The sorted values are:")
print_values(values)
