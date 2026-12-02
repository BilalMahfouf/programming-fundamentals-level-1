#include <stdio.h>

int main(void)
{
    double side_one;
    double side_two;
    double side_three;

    printf("Enter the first side: ");
    fflush(stdout);
    scanf("%lf", &side_one);
    printf("Enter the second side: ");
    fflush(stdout);
    scanf("%lf", &side_two);
    printf("Enter the third side: ");
    fflush(stdout);
    scanf("%lf", &side_three);

    if (side_one + side_two > side_three &&
        side_one + side_three > side_two &&
        side_two + side_three > side_one) {
        printf("The sides form a valid triangle.\n");
    } else {
        printf("The sides do not form a valid triangle.\n");
    }

    return 0;
}
