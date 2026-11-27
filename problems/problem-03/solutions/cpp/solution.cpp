#include <iostream>

int main()
{
    int first;
    int second;
    int third;
    int largest;

    std::cin >> first;
    std::cin >> second;
    std::cin >> third;

    largest = first;
    if (second > largest) {
        largest = second;
    }
    if (third > largest) {
        largest = third;
    }

    std::cout << largest << std::endl;

    return 0;
}
