#include <stdio.h>

int is_prime(int n);

int main(void)
{
    int value;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    if (is_prime(value)) {
        printf("The number is prime.\n");
    } else {
        printf("The number is not prime.\n");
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
