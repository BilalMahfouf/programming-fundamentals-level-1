#include <stdio.h>
#include <string.h>
#include <ctype.h>

int is_word_character(char character)
{
    return !isspace((unsigned char)character);
}

void analyze_words(const char text[], int *word_count, int *longest_word, double *average)
{
    int total_length = 0;
    int current_length = 0;
    int index = 0;

    while (text[index] != '\0')
    {
        if (is_word_character(text[index]))
        {
            if (current_length == 0)
            {
                (*word_count) = (*word_count) + 1;
            }
            current_length = current_length + 1;
        }
        else
        {
            if (current_length > 0)
            {
                if (current_length > (*longest_word))
                {
                    (*longest_word) = current_length;
                }
                total_length = total_length + current_length;
                current_length = 0;
            }
        }
        index = index + 1;
    }

    if (current_length > 0)
    {
        if (current_length > (*longest_word))
        {
            (*longest_word) = current_length;
        }
        total_length = total_length + current_length;
    }

    if ((*word_count) == 0)
    {
        (*average) = 0.0;
    }
    else
    {
        (*average) = (double)total_length / (*word_count);
    }
}

int main(void)
{
    char line[512];
    int word_count = 0;
    int longest_word = 0;
    double average = 0.0;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    analyze_words(line, &word_count, &longest_word, &average);

    printf("Words: %d\n", word_count);
    printf("Longest word length: %d\n", longest_word);
    printf("Average word length: %.1f\n", average);

    return 0;
}
