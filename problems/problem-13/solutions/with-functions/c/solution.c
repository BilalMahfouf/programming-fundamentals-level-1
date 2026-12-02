#include <stdio.h>

void print_multiplication_table(int value);

int main(void)
{
    int value;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    printf("The multiplication table for %d is:\n", value);
    print_multiplication_table(value);
    return 0;
}

void print_multiplication_table(int value)
{
    int multiplier;

    for (multiplier = 1; multiplier <= 10; multiplier++) {
        printf("%d x %d = %d\n", value, multiplier, value * multiplier);
    }
}
