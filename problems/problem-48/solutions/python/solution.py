def find_pattern(text, pattern):
    pattern_length = len(pattern)

    if pattern_length == 0:
        return 0

    for start in range(len(text) - pattern_length + 1):
        match = True
        for offset in range(pattern_length):
            if text[start + offset] != pattern[offset]:
                match = False
                break
        if match:
            return start

    return -1


line = input("Enter a line of text: ")
pattern = input("Enter the word to find: ")
index = find_pattern(line, pattern)

if index == -1:
    print("Not found.")
else:
    print(f"Found at index {index}.")
