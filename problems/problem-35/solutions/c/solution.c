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

int linear_search(const int values[], int count, int target)
{
    int index;

    for (index = 0; index < count; index++) {
        if (values[index] == target) {
            return index;
        }
    }
    return -1;
}

int main(void)
{
    int count;
    int values[CAPACITY];
    int target;
    int found_index;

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

    printf("Enter the value to search for: ");
    fflush(stdout);
    if (scanf("%d", &target) != 1) {
        return 1;
    }

    found_index = linear_search(values, count, target);
    if (found_index == -1) {
        printf("Not found.\n");
    } else {
        printf("Found at index %d.\n", found_index);
    }

    return 0;
}
