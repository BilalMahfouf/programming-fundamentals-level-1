#include <stdio.h>

int is_prime(int n);

int main(void)
{
    int start;
    int end;
    int value;

    if (scanf("%d %d", &start, &end) != 2) {
        return 1;
    }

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
