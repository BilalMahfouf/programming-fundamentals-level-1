#include <stdio.h>

long long factorial_of(int limit);

int main(void)
{
    int limit;

    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    printf("%lld\n", factorial_of(limit));
    return 0;
}

long long factorial_of(int limit)
{
    int number;
    long long result = 1;

    for (number = 1; number <= limit; number++) {
        result *= number;
    }

    return result;
}
