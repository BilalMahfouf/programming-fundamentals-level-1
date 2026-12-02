#include <iostream>

long long reverse_number(long long value);

int main()
{
    long long value = 0;
    std::cout << "Enter a number: ";
    std::cin >> value;

    std::cout << "The reversed number is " << reverse_number(value) << ".\n";

    return 0;
}

long long reverse_number(long long value)
{
    bool negative = value < 0;
    long long magnitude = negative ? -value : value;

    long long reversed = 0;
    while (magnitude > 0)
    {
        reversed = reversed * 10 + magnitude % 10;
        magnitude /= 10;
    }
    return negative ? -reversed : reversed;
}
