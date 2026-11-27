#include <stdio.h>

int is_prime(int n);

int main(void)
{
    int value;

    if (scanf("%d", &value) != 1) {
        return 1;
    }

    if (is_prime(value)) {
        printf("Prime\n");
    } else {
        printf("Not a prime\n");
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
