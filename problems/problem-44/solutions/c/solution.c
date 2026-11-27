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

    fgets(line, sizeof(line), stdin);
    line[strcspn(line, "\n")] = '\0';

    if (is_palindrome(line))
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not a palindrome\n");
    }

    return 0;
}
