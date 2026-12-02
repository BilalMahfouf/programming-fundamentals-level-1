def is_word_character(character):
    return not character.isspace()


def analyze_words(text):
    word_count = 0
    longest_word = 0
    total_length = 0
    current_length = 0

    for character in text:
        if is_word_character(character):
            if current_length == 0:
                word_count = word_count + 1
            current_length = current_length + 1
        else:
            if current_length > 0:
                if current_length > longest_word:
                    longest_word = current_length
                total_length = total_length + current_length
                current_length = 0

    if current_length > 0:
        if current_length > longest_word:
            longest_word = current_length
        total_length = total_length + current_length

    if word_count == 0:
        average = 0.0
    else:
        average = total_length / word_count

    return word_count, longest_word, average


line = input("Enter a line of text: ")
words, longest, average = analyze_words(line)
print("Words:", words)
print("Longest word length:", longest)
print(f"Average word length: {average:.1f}")
