def count_characters(text):
    count = 0
    for character in text:
        count = count + 1
    return count


line = input("Enter a line of text: ")
length = count_characters(line)
print(f"The string length is {length}.")
