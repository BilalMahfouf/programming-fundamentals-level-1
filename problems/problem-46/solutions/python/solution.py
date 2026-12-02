def count_occurrences(text, search_char):
    count = 0
    for character in text:
        if character == search_char:
            count = count + 1
    return count


line = input("Enter a line of text: ")
search_line = input("Enter a character: ")
search_char = search_line[0] if search_line else ""

count = count_occurrences(line, search_char)
if count == 1:
    print(f"The character {search_char} appears 1 time.")
else:
    print(f"The character {search_char} appears {count} times.")
