#include <iostream>
#include <string>

std::string decimal_to_binary(unsigned long long number);

int main()
{
    unsigned long long number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    std::cout << "The binary representation is " << decimal_to_binary(number) << ".\n";
    return 0;
}

std::string decimal_to_binary(unsigned long long number)
{
    std::string digits;
    std::string binary;

    if (number == 0)
    {
        return "0";
    }

    while (number > 0)
    {
        digits += static_cast<char>('0' + number % 2);
        number /= 2;
    }

    int index = static_cast<int>(digits.size()) - 1;
    while (index >= 0)
    {
        binary += digits[index];
        index--;
    }

    return binary;
}
