#include <stdio.h>
#include <string.h>

int count_characters(const char text[])
{
    int count = 0;
    int index = 0;

    while (text[index] != '\0')
    {
        count = count + 1;
        index = index + 1;
    }

    return count;
}

int main(void)
{
    char line[512];

    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    printf("%d\n", count_characters(line));

    return 0;
}
