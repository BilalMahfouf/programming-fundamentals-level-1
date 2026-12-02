def is_word_character(character):
    return not character.isspace()


def count_words(text):
    word_count = 0
    inside_word = False

    for character in text:
        if is_word_character(character):
            if not inside_word:
                word_count = word_count + 1
                inside_word = True
        else:
            inside_word = False

    return word_count


line = input("Enter a line of text: ")
word_count = count_words(line)
if word_count == 1:
    print("The string has 1 word.")
else:
    print(f"The string has {word_count} words.")
