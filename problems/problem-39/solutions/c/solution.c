#include <stdio.h>

#define CAPACITY 100
#define MERGED_CAPACITY 200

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

int merge_arrays(const int first[], int first_count,
                 const int second[], int second_count, int merged[])
{
    int merged_count = 0;
    int index;

    for (index = 0; index < first_count; index++) {
        merged[merged_count] = first[index];
        merged_count++;
    }
    for (index = 0; index < second_count; index++) {
        merged[merged_count] = second[index];
        merged_count++;
    }
    return merged_count;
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
    int first_count;
    int second_count;
    int first[CAPACITY];
    int second[CAPACITY];
    int merged[MERGED_CAPACITY];
    int merged_count;

    printf("Enter the count: ");
    fflush(stdout);
    if (scanf("%d", &first_count) != 1) {
        return 1;
    }
    if (first_count < 1 || first_count > CAPACITY) {
        return 1;
    }
    if (read_values(first, first_count) != 1) {
        return 1;
    }

    printf("Enter the second count: ");
    fflush(stdout);
    if (scanf("%d", &second_count) != 1) {
        return 1;
    }
    if (second_count < 1 || second_count > CAPACITY) {
        return 1;
    }
    if (read_values(second, second_count) != 1) {
        return 1;
    }

    merged_count = merge_arrays(first, first_count, second, second_count, merged);
    printf("The merged array is:\n");
    print_values(merged, merged_count);

    return 0;
}
