#include <stdio.h>

int main(void)
{
    int limit;
    int number;
    long long result = 1;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    for (number = 1; number <= limit; number++) {
        result *= number;
    }

    printf("The factorial is %lld.\n", result);
    return 0;
}
