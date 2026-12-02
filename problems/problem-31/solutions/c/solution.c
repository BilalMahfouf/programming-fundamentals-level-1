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

int find_min(const int values[], int count)
{
    int smallest = values[0];
    int index;

    for (index = 1; index < count; index++) {
        if (values[index] < smallest) {
            smallest = values[index];
        }
    }
    return smallest;
}

int find_max(const int values[], int count)
{
    int largest = values[0];
    int index;

    for (index = 1; index < count; index++) {
        if (values[index] > largest) {
            largest = values[index];
        }
    }
    return largest;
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

    printf("Minimum: %d\n", find_min(values, count));
    printf("Maximum: %d\n", find_max(values, count));

    return 0;
}
