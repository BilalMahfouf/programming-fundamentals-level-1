#include <stdio.h>

#define CAPACITY 100

int read_values(int values[], int count)
{
    int index;

    for (index = 0; index < count; index++) {
        printf("Enter value %d: ", index + 1);
        fflush(stdout);
        if (scanf("%d", &values[index]) != 1) {
            return 0;
        }
    }
    return 1;
}

int is_even(int value)
{
    return value % 2 == 0;
}

void count_even_odd(const int values[], int count, int* even_count, int* odd_count)
{
    int index;

    *even_count = 0;
    *odd_count = 0;

    for (index = 0; index < count; index++) {
        if (is_even(values[index])) {
            (*even_count)++;
        } else {
            (*odd_count)++;
        }
    }
}

int main(void)
{
    int count;
    int values[CAPACITY];
    int even_count;
    int odd_count;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &count) != 1) {
        return 1;
    }
    if (count < 1 || count > CAPACITY) {
        return 1;
    }
    if (read_values(values, count) != 1) {
        return 1;
    }

    count_even_odd(values, count, &even_count, &odd_count);
    printf("Even: %d\n", even_count);
    printf("Odd: %d\n", odd_count);

    return 0;
}
