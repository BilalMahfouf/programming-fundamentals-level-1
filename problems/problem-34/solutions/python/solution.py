def read_values(count):
    values = []
    for _ in range(count):
        values.append(int(input()))
    return values


def is_even(value):
    return value % 2 == 0


def count_even_odd(values):
    even_count = 0
    odd_count = 0
    for value in values:
        if is_even(value):
            even_count += 1
        else:
            odd_count += 1
    return even_count, odd_count


count = int(input())
values = read_values(count)
even_count, odd_count = count_even_odd(values)
print("Even:", even_count)
print("Odd:", odd_count)
