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

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    printf("The string length is %d.\n", count_characters(line));

    return 0;
}
