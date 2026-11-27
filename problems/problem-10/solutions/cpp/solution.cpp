#include <iostream>
#include <iomanip>

int main()
{
    double price;
    double discount;
    double final_price;

    std::cin >> price;
    std::cin >> discount;

    if (price < 0 || discount < 0 || discount > 100) {
        std::cout << "Invalid input" << std::endl;
    } else {
        final_price = price - price * discount / 100.0;
        std::cout << std::fixed << std::setprecision(2) << final_price << std::endl;
    }

    return 0;
}
