#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_vowel(char character)
{
    char lower_character = (char)tolower((unsigned char)character);
    return lower_character == 'a' || lower_character == 'e' ||
           lower_character == 'i' || lower_character == 'o' ||
           lower_character == 'u';
}

void count_letters(const char text[], int *vowels, int *consonants)
{
    int index = 0;

    while (text[index] != '\0')
    {
        unsigned char current = (unsigned char)text[index];
        if (isalpha(current))
        {
            if (is_vowel(text[index]))
            {
                (*vowels) = (*vowels) + 1;
            }
            else
            {
                (*consonants) = (*consonants) + 1;
            }
        }
        index = index + 1;
    }
}

int main(void)
{
    char line[512];
    int vowels = 0;
    int consonants = 0;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    count_letters(line, &vowels, &consonants);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
