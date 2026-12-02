#include <stdio.h>

int main(void)
{
    long long value;
    int digits = 0;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    if (value < 0) {
        value = -value;
    }

    do {
        digits++;
        value /= 10;
    } while (value > 0);

    printf("The number has %d digits.\n", digits);
    return 0;
}
