#include <stdio.h>

int main(void)
{
    int value;
    int multiplier;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    printf("The multiplication table for %d is:\n", value);
    for (multiplier = 1; multiplier <= 10; multiplier++) {
        printf("%d x %d = %d\n", value, multiplier, value * multiplier);
    }

    return 0;
}
