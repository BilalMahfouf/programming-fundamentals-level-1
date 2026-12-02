#include <stdio.h>

void decimal_to_binary(unsigned long long number, char *result);

int main(void)
{
    unsigned long long number;
    char binary[64];

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%llu", &number) != 1) {
        return 1;
    }

    decimal_to_binary(number, binary);
    printf("The binary representation is %s.\n", binary);

    return 0;
}

void decimal_to_binary(unsigned long long number, char *result)
{
    char digits[64];
    int count = 0;
    int index = 0;

    if (number == 0) {
        result[0] = '0';
        result[1] = '\0';
        return;
    }

    while (number > 0) {
        digits[count] = (char)('0' + (number % 2));
        count++;
        number /= 2;
    }

    while (count > 0) {
        count--;
        result[index] = digits[count];
        index++;
    }
    result[index] = '\0';
}
