#include <stdio.h>

void print_numbers_up_to(int limit);

int main(void)
{
    int limit;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    printf("The numbers from 1 to %d are:\n", limit);
    print_numbers_up_to(limit);
    return 0;
}

void print_numbers_up_to(int limit)
{
    int number;

    for (number = 1; number <= limit; number++) {
        printf("%d\n", number);
    }
}
