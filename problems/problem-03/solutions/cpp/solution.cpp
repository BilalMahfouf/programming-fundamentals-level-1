#include <iostream>

int main()
{
    int first;
    int second;
    int third;
    int largest;

    std::cout << "Enter the first number: ";
    std::cin >> first;
    std::cout << "Enter the second number: ";
    std::cin >> second;
    std::cout << "Enter the third number: ";
    std::cin >> third;

    largest = first;
    if (second > largest) {
        largest = second;
    }
    if (third > largest) {
        largest = third;
    }

    std::cout << "The largest number is " << largest << ".\n";

    return 0;
}
