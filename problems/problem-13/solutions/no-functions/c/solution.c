#include <stdio.h>

int main(void)
{
    int value;
    int multiplier;

    if (scanf("%d", &value) != 1) {
        return 1;
    }

    for (multiplier = 1; multiplier <= 10; multiplier++) {
        printf("%d x %d = %d\n", value, multiplier, value * multiplier);
    }

    return 0;
}
