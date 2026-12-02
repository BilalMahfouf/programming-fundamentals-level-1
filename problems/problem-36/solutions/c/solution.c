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

int find_second_largest_distinct(const int values[], int count, int* second_largest)
{
    int largest = values[0];
    int found = 0;
    int index;

    for (index = 1; index < count; index++) {
        int value = values[index];

        if (value > largest) {
            *second_largest = largest;
            found = 1;
            largest = value;
        } else if (value < largest && (!found || value > *second_largest)) {
            *second_largest = value;
            found = 1;
        }
    }
    return found;
}

int main(void)
{
    int count;
    int values[CAPACITY];
    int second_largest = 0;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &count) != 1) {
        return 1;
    }
    if (count < 2 || count > CAPACITY) {
        return 1;
    }
    if (read_values(values, count) != 1) {
        return 1;
    }

    if (find_second_largest_distinct(values, count, &second_largest)) {
        printf("The second-largest element is %d.\n", second_largest);
    } else {
        printf("Not enough distinct values.\n");
    }

    return 0;
}
