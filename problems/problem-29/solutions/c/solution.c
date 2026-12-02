#include <stdio.h>

long long absolute_value(long long value);
int count_digit_occurrences(long long number, int digit);

int main(void)
{
    long long number;
    int digit;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &number) != 1) {
        return 1;
    }

    printf("Enter the digit to count: ");
    fflush(stdout);
    if (scanf("%d", &digit) != 1) {
        return 1;
    }

    printf("The digit %d appears %d times.\n", digit,
           count_digit_occurrences(number, digit));
    return 0;
}

long long absolute_value(long long value)
{
    if (value < 0) {
        return -value;
    }
    return value;
}

int count_digit_occurrences(long long number, int digit)
{
    int count = 0;
    number = absolute_value(number);

    if (number == 0 && digit == 0) {
        return 1;
    }

    while (number > 0) {
        if ((int)(number % 10) == digit) {
            count++;
        }
        number /= 10;
    }

    return count;
}
