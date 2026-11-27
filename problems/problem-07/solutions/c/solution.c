#include <stdio.h>

int main(void)
{
    double celsius;
    double fahrenheit;

    scanf("%lf", &celsius);

    fahrenheit = celsius * 9.0 / 5.0 + 32.0;

    printf("%.2f\n", fahrenheit);

    return 0;
}
