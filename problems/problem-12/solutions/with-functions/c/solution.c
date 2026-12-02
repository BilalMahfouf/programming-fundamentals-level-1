#include <stdio.h>

long long sum_up_to(int limit);

int main(void)
{
    int limit;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    printf("The sum is %lld.\n", sum_up_to(limit));
    return 0;
}

long long sum_up_to(int limit)
{
    int number;
    long long total = 0;

    for (number = 1; number <= limit; number++) {
        total += number;
    }

    return total;
}
