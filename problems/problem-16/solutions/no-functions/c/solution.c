#include <stdio.h>

int main(void)
{
    long long value;
    int digits = 0;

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

    printf("%d\n", digits);
    return 0;
}
