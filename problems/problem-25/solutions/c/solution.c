#include <stdio.h>

long long absolute_value(long long value);
int largest_digit(long long number);

int main(void)
{
    long long number;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &number) != 1) {
        return 1;
    }

    printf("The largest digit is %d.\n", largest_digit(number));
    return 0;
}

long long absolute_value(long long value)
{
    if (value < 0) {
        return -value;
    }
    return value;
}

int largest_digit(long long number)
{
    int largest = 0;
    number = absolute_value(number);

    while (number > 0) {
        int digit = (int)(number % 10);

        if (digit > largest) {
            largest = digit;
        }
        number /= 10;
    }

    return largest;
}
