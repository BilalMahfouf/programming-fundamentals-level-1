#include <stdio.h>

int main(void)
{
    int limit;
    int number;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    printf("The numbers from 1 to %d are:\n", limit);
    for (number = 1; number <= limit; number++) {
        printf("%d\n", number);
    }

    return 0;
}
