#include <stdio.h>

void print_fibonacci(int count);

int main(void)
{
    int count;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &count) != 1) {
        return 1;
    }

    printf("The first %d Fibonacci terms are:\n", count);
    print_fibonacci(count);
    return 0;
}

void print_fibonacci(int count)
{
    unsigned long long previous = 0;
    unsigned long long current = 1;
    int index;

    for (index = 0; index < count; index++) {
        unsigned long long next;

        if (index > 0) {
            printf(" ");
        }
        printf("%llu", previous);

        next = previous + current;
        previous = current;
        current = next;
    }
    printf("\n");
}
