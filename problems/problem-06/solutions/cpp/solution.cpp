#include <iostream>

int main()
{
    int dividend;
    int divisor;

    std::cout << "Enter the first number: ";
    std::cin >> dividend;
    std::cout << "Enter the second number: ";
    std::cin >> divisor;

    if (divisor == 0) {
        std::cout << "Cannot divide by zero.\n";
    } else if (dividend % divisor == 0) {
        std::cout << "The first number is divisible by the second.\n";
    } else {
        std::cout << "The first number is not divisible by the second.\n";
    }

    return 0;
}
