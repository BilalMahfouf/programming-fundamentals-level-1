#include <iostream>
#include <iomanip>

int main()
{
    int units;
    int rate;
    double bill;

    std::cout << "Enter the number of units: ";
    std::cin >> units;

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

    std::cout << std::fixed << std::setprecision(2)
              << "The electricity bill is " << bill << ".\n";

    return 0;
}
