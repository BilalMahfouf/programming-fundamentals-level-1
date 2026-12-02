#include <stdio.h>

int is_prime(int n);

int main(void)
{
    int start;
    int end;
    int value;

    printf("Enter the start: ");
    fflush(stdout);
    if (scanf("%d", &start) != 1) {
        return 1;
    }

    printf("Enter the end: ");
    fflush(stdout);
    if (scanf("%d", &end) != 1) {
        return 1;
    }

    printf("The prime numbers in the range are:\n");
    for (value = start; value <= end; value++) {
        if (is_prime(value)) {
            printf("%d\n", value);
        }
    }

    return 0;
}

int is_prime(int n)
{
    int divisor;

    if (n <= 1) {
        return 0;
    }

    for (divisor = 2; divisor <= n / divisor; divisor++) {
        if (n % divisor == 0) {
            return 0;
        }
    }

    return 1;
}
