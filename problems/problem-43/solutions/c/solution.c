#include <stdio.h>
#include <string.h>

void reverse_text(const char source[], char result[])
{
    int source_index = (int)strlen(source) - 1;
    int result_index = 0;

    while (source_index >= 0)
    {
        result[result_index] = source[source_index];
        result_index = result_index + 1;
        source_index = source_index - 1;
    }
    result[result_index] = '\0';
}

int main(void)
{
    char line[512];
    char reversed[512];

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    reverse_text(line, reversed);
    if (reversed[0] != '\0')
    {
        printf("The reversed string is %s.\n", reversed);
    }
    else
    {
        printf("The reversed string is empty.\n");
    }

    return 0;
}
