def count_characters(text):
    count = 0
    for character in text:
        count = count + 1
    return count


line = input()
print(count_characters(line))
