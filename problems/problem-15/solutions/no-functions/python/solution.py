prompt = "Enter a positive integer: "

while True:
    text = input(prompt)
    try:
        number = int(text)
    except ValueError:
        continue
    if number > 0:
        break

print(f"The positive integer is {number}.")
