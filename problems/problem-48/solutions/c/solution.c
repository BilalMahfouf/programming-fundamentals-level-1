#include <stdio.h>
#include <string.h>

int find_pattern(const char text[], const char pattern[])
{
    int text_length = (int)strlen(text);
    int pattern_length = (int)strlen(pattern);
    int start;
    int offset;

    if (pattern_length == 0)
    {
        return 0;
    }

    for (start = 0; start <= text_length - pattern_length; start = start + 1)
    {
        int match = 1;
        for (offset = 0; offset < pattern_length; offset = offset + 1)
        {
            if (text[start + offset] != pattern[offset])
            {
                match = 0;
                break;
            }
        }
        if (match)
        {
            return start;
        }
    }

    return -1;
}

int main(void)
{
    char line[512];
    char pattern[512];
    int index;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    printf("Enter the word to find: ");
    fflush(stdout);
    fgets(pattern, sizeof(pattern), stdin);
    pattern[strcspn(pattern, "\r\n")] = '\0';

    index = find_pattern(line, pattern);

    if (index == -1)
    {
        printf("Not found.\n");
    }
    else
    {
        printf("Found at index %d.\n", index);
    }

    return 0;
}
