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

void bubble_sort(int values[], int count)
{
    int pass_number;
    int index;

    for (pass_number = 0; pass_number < count - 1; pass_number++) {
        for (index = 0; index < count - 1 - pass_number; index++) {
            if (values[index] > values[index + 1]) {
                int temporary = values[index];
                values[index] = values[index + 1];
                values[index + 1] = temporary;
            }
        }
    }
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

    bubble_sort(values, count);
    printf("The sorted values are:\n");
    print_values(values, count);

    return 0;
}
