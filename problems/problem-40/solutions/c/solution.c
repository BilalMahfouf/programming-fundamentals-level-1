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

int normalize_shift(int count, int k)
{
    return k % count;
}

void rotate_right(int values[], int count, int k)
{
    int rotated[CAPACITY];
    int shift = normalize_shift(count, k);
    int index;

    for (index = 0; index < count; index++) {
        rotated[(index + shift) % count] = values[index];
    }
    for (index = 0; index < count; index++) {
        values[index] = rotated[index];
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
    int k;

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

    printf("Enter the number of positions to rotate: ");
    fflush(stdout);
    if (scanf("%d", &k) != 1) {
        return 1;
    }

    rotate_right(values, count, k);
    printf("The rotated array is:\n");
    print_values(values, count);

    return 0;
}
