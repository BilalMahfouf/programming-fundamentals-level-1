#include <stdio.h>

long long absolute_value(long long value);
void sum_digits_by_parity(long long number, int *even_sum, int *odd_sum);

int main(void)
{
    long long number;
    int even_sum = 0;
    int odd_sum = 0;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &number) != 1) {
        return 1;
    }

    sum_digits_by_parity(number, &even_sum, &odd_sum);
    printf("Even digit sum: %d\n", even_sum);
    printf("Odd digit sum: %d\n", odd_sum);

    return 0;
}

long long absolute_value(long long value)
{
    if (value < 0) {
        return -value;
    }
    return value;
}

void sum_digits_by_parity(long long number, int *even_sum, int *odd_sum)
{
    *even_sum = 0;
    *odd_sum = 0;
    number = absolute_value(number);

    while (number > 0) {
        int digit = (int)(number % 10);

        if (digit % 2 == 0) {
            *even_sum += digit;
        } else {
            *odd_sum += digit;
        }
        number /= 10;
    }
}
