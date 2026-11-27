#include <stdio.h>

int count_digits(int number);
int integer_power(int base, int exponent);
int digit_power_sum(int number, int power);

int main(void)
{
    int number;

    if (scanf("%d", &number) != 1) {
        return 1;
    }

    if (digit_power_sum(number, count_digits(number)) == number) {
        printf("Armstrong\n");
    } else {
        printf("Not an Armstrong number\n");
    }

    return 0;
}

int count_digits(int number)
{
    int digits = 1;

    while (number >= 10) {
        number /= 10;
        digits++;
    }

    return digits;
}

int integer_power(int base, int exponent)
{
    int result = 1;
    int index;

    for (index = 0; index < exponent; index++) {
        result *= base;
    }

    return result;
}

int digit_power_sum(int number, int power)
{
    int total = 0;

    while (number > 0) {
        int digit = number % 10;
        total += integer_power(digit, power);
        number /= 10;
    }

    return total;
}
