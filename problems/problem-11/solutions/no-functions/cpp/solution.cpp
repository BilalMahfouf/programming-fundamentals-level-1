#include <iostream>

int main()
{
    int limit = 0;
    std::cout << "Enter the count: ";
    std::cin >> limit;

    std::cout << "The numbers from 1 to " << limit << " are:\n";
    for (int number = 1; number <= limit; ++number)
    {
        std::cout << number << '\n';
    }

    return 0;
}
