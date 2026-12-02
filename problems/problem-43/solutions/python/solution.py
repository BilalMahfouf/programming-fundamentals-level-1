def reverse_text(text):
    reversed_text = ""
    for index in range(len(text) - 1, -1, -1):
        reversed_text = reversed_text + text[index]
    return reversed_text


line = input("Enter a line of text: ")
reversed_line = reverse_text(line)
if reversed_line:
    print(f"The reversed string is {reversed_line}.")
else:
    print("The reversed string is empty.")
