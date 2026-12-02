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
    int word_count;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    word_count = count_words(line);
    if (word_count == 1)
    {
        printf("The string has 1 word.\n");
    }
    else
    {
        printf("The string has %d words.\n", word_count);
    }

    return 0;
}
