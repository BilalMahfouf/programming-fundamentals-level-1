#include <stdio.h>

int main(void)
{
    int limit;
    int number;
    long long total = 0;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    for (number = 1; number <= limit; number++) {
        total += number;
    }

    printf("The sum is %lld.\n", total);
    return 0;
}
