#include <stdio.h>

int count_digits(long long value);

int main(void)
{
    long long value;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    printf("The number has %d digits.\n", count_digits(value));
    return 0;
}

int count_digits(long long value)
{
    int digits = 0;

    if (value < 0) {
        value = -value;
    }

    do {
        digits++;
        value /= 10;
    } while (value > 0);

    return digits;
}
