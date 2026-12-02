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

void build_reversed_copy(const int values[], int count, int reversed_values[])
{
    int index;

    for (index = 0; index < count; index++) {
        reversed_values[index] = values[count - 1 - index];
    }
}

void reverse_in_place(int values[], int count)
{
    int left = 0;
    int right = count - 1;

    while (left < right) {
        int temporary = values[left];
        values[left] = values[right];
        values[right] = temporary;
        left++;
        right--;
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
    int reversed_values[CAPACITY];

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

    build_reversed_copy(values, count, reversed_values);
    printf("Reversed (copy): ");
    print_values(reversed_values, count);

    reverse_in_place(values, count);
    printf("Reversed (in place): ");
    print_values(values, count);

    return 0;
}
