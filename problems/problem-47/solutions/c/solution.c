#include <stdio.h>
#include <string.h>

void remove_spaces(const char text[], char result[])
{
    int index = 0;
    int result_index = 0;

    while (text[index] != '\0')
    {
        if (text[index] != ' ')
        {
            result[result_index] = text[index];
            result_index = result_index + 1;
        }
        index = index + 1;
    }
    result[result_index] = '\0';
}

int main(void)
{
    char line[512];
    char cleaned[512];

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    remove_spaces(line, cleaned);
    if (cleaned[0] != '\0')
    {
        printf("The string without spaces is %s.\n", cleaned);
    }
    else
    {
        printf("The string without spaces is empty.\n");
    }

    return 0;
}
