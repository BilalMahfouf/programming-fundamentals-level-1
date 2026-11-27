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

    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    fgets(search_line, sizeof(search_line), stdin);
    search_line[strcspn(search_line, "\n")] = '\0';

    printf("%d\n", count_occurrences(line, search_line[0]));

    return 0;
}
