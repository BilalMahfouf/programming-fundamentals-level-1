#include <stdio.h>

int count_digits(long long value);

int main(void)
{
    long long value;

    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    printf("%d\n", count_digits(value));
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
