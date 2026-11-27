#include <stdio.h>

int main(void)
{
    long long value;
    long long magnitude;
    long long reversed = 0;
    long long original;

    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    magnitude = (value < 0) ? -value : value;
    original = magnitude;

    while (magnitude > 0) {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }

    if (reversed == original) {
        printf("Palindrome\n");
    } else {
        printf("Not a palindrome\n");
    }

    return 0;
}
