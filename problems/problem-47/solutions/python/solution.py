def remove_spaces(text):
    result = ""
    for character in text:
        if character != ' ':
            result = result + character
    return result


line = input()
print(remove_spaces(line))
