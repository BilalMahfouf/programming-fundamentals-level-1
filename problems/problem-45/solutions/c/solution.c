#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_word_character(char character)
{
    return !isspace((unsigned char)character);
}

int count_words(const char text[])
{
    int word_count = 0;
    int inside_word = 0;
    int index = 0;

    while (text[index] != '\0')
    {
        if (is_word_character(text[index]))
        {
            if (!inside_word)
            {
                word_count = word_count + 1;
                inside_word = 1;
            }
        }
        else
        {
            inside_word = 0;
        }
        index = index + 1;
    }

    return word_count;
}

int main(void)
{
    char line[512];

    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    printf("%d\n", count_words(line));

    return 0;
}
