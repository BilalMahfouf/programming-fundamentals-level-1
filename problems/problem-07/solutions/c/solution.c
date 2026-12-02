#include <stdio.h>

int main(void)
{
    double celsius;
    double fahrenheit;

    printf("Enter the temperature in Celsius: ");
    fflush(stdout);
    scanf("%lf", &celsius);

    fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    printf("The temperature in Fahrenheit is %.2f.\n", fahrenheit);

    return 0;
}
