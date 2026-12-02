#include <stdio.h>

int is_palindrome(long long value);

int main(void)
{
    long long value;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    if (is_palindrome(value)) {
        printf("The number is a palindrome.\n");
    } else {
        printf("The number is not a palindrome.\n");
    }

    return 0;
}

int is_palindrome(long long value)
{
    long long magnitude = (value < 0) ? -value : value;
    long long original = magnitude;
    long long reversed = 0;

    while (magnitude > 0) {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }

    return reversed == original;
}
