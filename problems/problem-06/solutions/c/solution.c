#include <stdio.h>

int main(void)
{
    int dividend;
    int divisor;

    printf("Enter the first number: ");
    fflush(stdout);
    scanf("%d", &dividend);
    printf("Enter the second number: ");
    fflush(stdout);
    scanf("%d", &divisor);

    if (divisor == 0) {
        printf("Cannot divide by zero.\n");
    } else if (dividend % divisor == 0) {
        printf("The first number is divisible by the second.\n");
    } else {
        printf("The first number is not divisible by the second.\n");
    }

    return 0;
}
