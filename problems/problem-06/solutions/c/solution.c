#include <stdio.h>

int main(void)
{
    int dividend;
    int divisor;

    scanf("%d", &dividend);
    scanf("%d", &divisor);

    if (divisor == 0) {
        printf("Cannot divide by zero\n");
    } else if (dividend % divisor == 0) {
        printf("Divisible\n");
    } else {
        printf("Not divisible\n");
    }

    return 0;
}
