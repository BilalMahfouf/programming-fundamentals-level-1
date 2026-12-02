#include <stdio.h>
#include <string.h>

int count_occurrences(const char text[], char search_char)
{
    int count = 0;
    int index = 0;

    while (text[index] != '\0')
    {
        if (text[index] == search_char)
        {
            count = count + 1;
        }
        index = index + 1;
    }

    return count;
}

int main(void)
{
    char line[512];
    char search_line[512];
    int count;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    printf("Enter a character: ");
    fflush(stdout);
    fgets(search_line, sizeof(search_line), stdin);
    search_line[strcspn(search_line, "\r\n")] = '\0';

    count = count_occurrences(line, search_line[0]);
    if (count == 1)
    {
        printf("The character %c appears 1 time.\n", search_line[0]);
    }
    else
    {
        printf("The character %c appears %d times.\n", search_line[0], count);
    }

    return 0;
}
