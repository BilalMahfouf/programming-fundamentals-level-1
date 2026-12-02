#include <stdio.h>

int main(void)
{
    int value;
    int prime = 1;
    int divisor;

    printf("Enter a number: ");
    fflush(stdout);
    if (scanf("%d", &value) != 1) {
        return 1;
    }

    if (value <= 1) {
        prime = 0;
    } else {
        for (divisor = 2; divisor <= value / divisor; divisor++) {
            if (value % divisor == 0) {
                prime = 0;
                break;
            }
        }
    }

    if (prime) {
        printf("The number is prime.\n");
    } else {
        printf("The number is not prime.\n");
    }

    return 0;
}
