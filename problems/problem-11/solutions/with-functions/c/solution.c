#include <stdio.h>

void print_numbers_up_to(int limit);

int main(void)
{
    int limit;

    if (scanf("%d", &limit) != 1) {
        return 1;
    }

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
