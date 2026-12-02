#include <stdio.h>
#include <string.h>

int is_palindrome(const char text[])
{
    int left = 0;
    int right = (int)strlen(text) - 1;

    while (left < right)
    {
        if (text[left] != text[right])
        {
            return 0;
        }
        left = left + 1;
        right = right - 1;
    }

    return 1;
}

int main(void)
{
    char line[512];

    printf("Enter a line of text: ");
    fflush(stdout);
    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\r\n")] = '\0';

    if (is_palindrome(line))
    {
        printf("The string is a palindrome.\n");
    }
    else
    {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}
