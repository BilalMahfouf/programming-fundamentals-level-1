#include <iostream>

int main()
{
    int dividend;
    int divisor;

    std::cin >> dividend;
    std::cin >> divisor;

    if (divisor == 0) {
        std::cout << "Cannot divide by zero" << std::endl;
    } else if (dividend % divisor == 0) {
        std::cout << "Divisible" << std::endl;
    } else {
        std::cout << "Not divisible" << std::endl;
    }

    return 0;
}
