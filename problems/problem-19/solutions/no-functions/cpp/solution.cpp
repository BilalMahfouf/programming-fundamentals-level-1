#include <iostream>

int main()
{
    int number = 0;
    std::cout << "Enter a number: ";
    std::cin >> number;

    bool prime = false;
    if (number > 1)
    {
        prime = true;
        for (int divisor = 2; divisor <= number / divisor; ++divisor)
        {
            if (number % divisor == 0)
            {
                prime = false;
                break;
            }
        }
    }

    if (prime)
    {
        std::cout << "The number is prime.\n";
    }
    else
    {
        std::cout << "The number is not prime.\n";
    }

    return 0;
}
