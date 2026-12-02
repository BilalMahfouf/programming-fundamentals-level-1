#include <stdio.h>

int main(void)
{
    long long value;
    long long magnitude;
    long long reversed = 0;
    int negative;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%lld", &value) != 1) {
        return 1;
    }

    negative = value < 0;
    magnitude = negative ? -value : value;

    while (magnitude > 0) {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }

    printf("The reversed number is %lld.\n", negative ? -reversed : reversed);
    return 0;
}
