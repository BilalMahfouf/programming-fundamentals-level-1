#include <iostream>

int main()
{
    int limit = 0;
    std::cout << "Enter the count: ";
    std::cin >> limit;

    long long total = 0;
    for (int number = 1; number <= limit; ++number)
    {
        total += number;
    }

    std::cout << "The sum is " << total << ".\n";

    return 0;
}
