def remove_spaces(text):
    result = ""
    for character in text:
        if character != ' ':
            result = result + character
    return result


line = input("Enter a line of text: ")
cleaned = remove_spaces(line)
if cleaned:
    print(f"The string without spaces is {cleaned}.")
else:
    print("The string without spaces is empty.")
