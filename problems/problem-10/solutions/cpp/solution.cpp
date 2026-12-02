#include <iostream>
#include <iomanip>

int main()
{
    double price;
    double discount;
    double final_price;

    std::cout << "Enter the price: ";
    std::cin >> price;
    std::cout << "Enter the discount percentage: ";
    std::cin >> discount;

    if (price < 0 || discount < 0 || discount > 100) {
        std::cout << "Invalid input.\n";
    } else {
        final_price = price - price * discount / 100.0;
        std::cout << std::fixed << std::setprecision(2)
                  << "The final price is " << final_price << ".\n";
    }

    return 0;
}
