def sum_to_limit(limit):
    total = 0
    for number in range(1, limit + 1):
        total = total + number
    return total


limit = int(input())
print(sum_to_limit(limit))
