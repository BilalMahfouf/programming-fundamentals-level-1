#include <stdio.h>
#include <string.h>
#include <ctype.h>

void analyze_text(const char text[], int *uppercase, int *lowercase, int *digits, int *spaces)
{
    int index = 0;

    while (text[index] != '\0')
    {
        unsigned char current = (unsigned char)text[index];
        if (isupper(current))
        {
            (*uppercase) = (*uppercase) + 1;
        }
        else if (islower(current))
        {
            (*lowercase) = (*lowercase) + 1;
        }
        else if (isdigit(current))
        {
            (*digits) = (*digits) + 1;
        }
        else if (text[index] == ' ')
        {
            (*spaces) = (*spaces) + 1;
        }
        index = index + 1;
    }
}

int main(void)
{
    char line[512];
    int uppercase = 0;
    int lowercase = 0;
    int digits = 0;
    int spaces = 0;

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    analyze_text(line, &uppercase, &lowercase, &digits, &spaces);

    printf("Uppercase: %d\n", uppercase);
    printf("Lowercase: %d\n", lowercase);
    printf("Digits: %d\n", digits);
    printf("Spaces: %d\n", spaces);

    return 0;
}
