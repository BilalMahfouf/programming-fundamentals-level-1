#include <iostream>

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    bool negative = value < 0;
    long long magnitude = negative ? -value : value;

    long long reversed = 0;
    while (magnitude > 0)
    {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }
    if (negative)
    {
        reversed = -reversed;
    }

    std::cout << "The reversed number is " << reversed << ".\n";

    return 0;
}
