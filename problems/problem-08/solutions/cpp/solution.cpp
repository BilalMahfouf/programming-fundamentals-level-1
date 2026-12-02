#include <iostream>

int main()
{
    double side_one;
    double side_two;
    double side_three;

    std::cout << "Enter the first side: ";
    std::cin >> side_one;
    std::cout << "Enter the second side: ";
    std::cin >> side_two;
    std::cout << "Enter the third side: ";
    std::cin >> side_three;

    if (side_one + side_two > side_three &&
        side_one + side_three > side_two &&
        side_two + side_three > side_one) {
        std::cout << "The sides form a valid triangle.\n";
    } else {
        std::cout << "The sides do not form a valid triangle.\n";
    }

    return 0;
}
