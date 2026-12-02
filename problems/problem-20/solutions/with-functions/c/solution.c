#include <stdio.h>

int gcd(int a, int b);

int main(void)
{
    int first;
    int second;

    printf("Enter the first number: ");
    fflush(stdout);
    if (scanf("%d", &first) != 1) {
        return 1;
    }

    printf("Enter the second number: ");
    fflush(stdout);
    if (scanf("%d", &second) != 1) {
        return 1;
    }

    printf("The GCD is %d.\n", gcd(first, second));
    return 0;
}

int gcd(int a, int b)
{
    int candidate = (a < b) ? a : b;

    while (candidate > 1) {
        if (a % candidate == 0 && b % candidate == 0) {
            break;
        }
        candidate--;
    }

    return candidate;
}
