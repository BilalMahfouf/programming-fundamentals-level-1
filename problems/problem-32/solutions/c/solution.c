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

int calculate_sum(const int values[], int count)
{
    int total = 0;
    int index;

    for (index = 0; index < count; index++) {
        total += values[index];
    }
    return total;
}

double calculate_average(int total, int count)
{
    return (double) total / count;
}

int main(void)
{
    int count;
    int values[CAPACITY];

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

    int total = calculate_sum(values, count);
    printf("Sum: %d\n", total);
    printf("Average: %.2f\n", calculate_average(total, count));

    return 0;
}
