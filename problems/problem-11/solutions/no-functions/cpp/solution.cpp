#include <iostream>

int main()
{
    int limit = 0;
    std::cin >> limit;

    for (int number = 1; number <= limit; ++number)
    {
        std::cout << number << '\n';
    }

    return 0;
}
