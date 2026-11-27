#include <stdio.h>

int main(void)
{
    double price;
    double discount;
    double final_price;

    scanf("%lf", &price);
    scanf("%lf", &discount);

    if (price < 0 || discount < 0 || discount > 100) {
        printf("Invalid input\n");
    } else {
        final_price = price - price * discount / 100.0;
        printf("%.2f\n", final_price);
    }

    return 0;
}
