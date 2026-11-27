#include <iostream>

int main()
{
    double side_one;
    double side_two;
    double side_three;

    std::cin >> side_one;
    std::cin >> side_two;
    std::cin >> side_three;

    if (side_one + side_two > side_three &&
        side_one + side_three > side_two &&
        side_two + side_three > side_one) {
        std::cout << "Valid triangle" << std::endl;
    } else {
        std::cout << "Invalid triangle" << std::endl;
    }

    return 0;
}
