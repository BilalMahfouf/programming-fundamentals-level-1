#include <stdio.h>

int main(void)
{
    double side_one;
    double side_two;
    double side_three;

    scanf("%lf", &side_one);
    scanf("%lf", &side_two);
    scanf("%lf", &side_three);

    if (side_one + side_two > side_three &&
        side_one + side_three > side_two &&
        side_two + side_three > side_one) {
        printf("Valid triangle\n");
    } else {
        printf("Invalid triangle\n");
    }

    return 0;
}
