def is_uppercase(character):
    return 'A' <= character <= 'Z'


def is_lowercase(character):
    return 'a' <= character <= 'z'


def is_digit(character):
    return '0' <= character <= '9'


def analyze_text(text):
    uppercase = 0
    lowercase = 0
    digits = 0
    spaces = 0

    for character in text:
        if is_uppercase(character):
            uppercase = uppercase + 1
        elif is_lowercase(character):
            lowercase = lowercase + 1
        elif is_digit(character):
            digits = digits + 1
        elif character == ' ':
            spaces = spaces + 1

    return uppercase, lowercase, digits, spaces


line = input("Enter a line of text: ")
uppercase, lowercase, digits, spaces = analyze_text(line)
print("Uppercase:", uppercase)
print("Lowercase:", lowercase)
print("Digits:", digits)
print("Spaces:", spaces)
