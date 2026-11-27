#include <stdio.h>

int gcd(int a, int b);

int main(void)
{
    int first;
    int second;

    if (scanf("%d %d", &first, &second) != 2) {
        return 1;
    }

    printf("%d\n", gcd(first, second));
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
