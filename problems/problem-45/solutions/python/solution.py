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


line = input()
print(count_words(line))
