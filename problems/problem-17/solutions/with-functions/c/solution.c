#include <stdio.h>

long long reverse_number(long long value);

int main(void)
{
    long long value;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    printf("The reversed number is %lld.\n", reverse_number(value));
    return 0;
}

long long reverse_number(long long value)
{
    long long magnitude = (value < 0) ? -value : value;
    long long reversed = 0;

    while (magnitude > 0) {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }

    return (value < 0) ? -reversed : reversed;
}
