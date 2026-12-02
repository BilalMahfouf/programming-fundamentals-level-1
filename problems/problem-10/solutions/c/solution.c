#include <stdio.h>

int main(void)
{
    double price;
    double discount;
    double final_price;

    printf("Enter the price: ");
    fflush(stdout);
    scanf("%lf", &price);
    printf("Enter the discount percentage: ");
    fflush(stdout);
    scanf("%lf", &discount);

    if (price < 0 || discount < 0 || discount > 100) {
        printf("Invalid input.\n");
    } else {
        final_price = price - price * discount / 100.0;
        printf("The final price is %.2f.\n", final_price);
    }

    return 0;
}
