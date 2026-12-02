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

int contains_value(const int values[], int count, int value)
{
    int index;

    for (index = 0; index < count; index++) {
        if (values[index] == value) {
            return 1;
        }
    }
    return 0;
}

int build_unique(const int values[], int count, int unique_values[])
{
    int unique_count = 0;
    int index;

    for (index = 0; index < count; index++) {
        if (!contains_value(unique_values, unique_count, values[index])) {
            unique_values[unique_count] = values[index];
            unique_count++;
        }
    }
    return unique_count;
}

void print_values(const int values[], int count)
{
    int index;

    for (index = 0; index < count; index++) {
        if (index > 0) {
            putchar(' ');
        }
        printf("%d", values[index]);
    }
    putchar('\n');
}

int main(void)
{
    int count;
    int values[CAPACITY];
    int unique_values[CAPACITY];
    int unique_count;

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

    unique_count = build_unique(values, count, unique_values);
    printf("The unique values are:\n");
    print_values(unique_values, unique_count);

    return 0;
}
