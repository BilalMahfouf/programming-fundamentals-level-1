#include <stdio.h>

int main(void)
{
    int units;
    int rate;
    double bill;

    printf("Enter the number of units: ");
    fflush(stdout);
    scanf("%d", &units);

    if (units <= 100) {
        rate = 5;
    } else if (units <= 200) {
        rate = 7;
    } else if (units <= 500) {
        rate = 9;
    } else {
        rate = 11;
    }

    bill = units * rate;

    printf("The electricity bill is %.2f.\n", bill);

    return 0;
}
