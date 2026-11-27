#include <stdio.h>

int main(void)
{
    int limit;
    int number;
    long long total = 0;

    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    for (number = 1; number <= limit; number++) {
        total += number;
    }

    printf("%lld\n", total);
    return 0;
}
