def is_vowel(character):
    lower_character = character.lower()
    return (lower_character == 'a' or lower_character == 'e' or
            lower_character == 'i' or lower_character == 'o' or
            lower_character == 'u')


def count_letters(text):
    vowels = 0
    consonants = 0

    for character in text:
        if character.isalpha():
            if is_vowel(character):
                vowels = vowels + 1
            else:
                consonants = consonants + 1

    return vowels, consonants


line = input("Enter a line of text: ")
vowel_count, consonant_count = count_letters(line)
print("Vowels:", vowel_count)
print("Consonants:", consonant_count)
