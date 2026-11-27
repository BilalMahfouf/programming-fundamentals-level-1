def count_occurrences(text, search_char):
    count = 0
    for character in text:
        if character == search_char:
            count = count + 1
    return count


line = input()
search_line = input()
search_char = search_line[0] if search_line else ""

print(count_occurrences(line, search_char))
