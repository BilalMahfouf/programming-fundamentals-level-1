#include <stdio.h>

int main(void)
{
    int value;
    int prime = 1;
    int divisor;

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
        printf("Prime\n");
    } else {
        printf("Not a prime\n");
    }

    return 0;
}
