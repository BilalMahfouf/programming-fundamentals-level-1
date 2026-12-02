#include <stdio.h>

int main(void)
{
    int first;
    int second;
    int third;
    int largest;

    printf("Enter the first number: ");
    fflush(stdout);
    scanf("%d", &first);
    printf("Enter the second number: ");
    fflush(stdout);
    scanf("%d", &second);
    printf("Enter the third number: ");
    fflush(stdout);
    scanf("%d", &third);

    largest = first;
    if (second > largest) {
        largest = second;
    }
    if (third > largest) {
        largest = third;
    }

    printf("The largest number is %d.\n", largest);

    return 0;
}
