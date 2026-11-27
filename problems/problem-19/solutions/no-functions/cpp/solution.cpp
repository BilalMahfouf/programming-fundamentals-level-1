#include <iostream>

int main()
{
    int number = 0;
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
        std::cout << "Prime\n";
    }
    else
    {
        std::cout << "Not a prime\n";
    }

    return 0;
}
