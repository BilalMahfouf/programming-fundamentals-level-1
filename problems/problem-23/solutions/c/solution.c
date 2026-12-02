#include <stdio.h>

int sum_proper_divisors(int number);

int main(void)
{
    int number;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &number) != 1) {
        return 1;
    }

    if (sum_proper_divisors(number) == number) {
        printf("The number is perfect.\n");
    } else {
        printf("The number is not perfect.\n");
    }

    return 0;
}

int sum_proper_divisors(int number)
{
    int total = 0;
    int divisor;

    for (divisor = 1; divisor <= number / 2; divisor++) {
        if (number % divisor == 0) {
            total += divisor;
        }
    }

    return total;
}
