#include <iostream>

int main()
{
    int limit = 0;
    std::cin >> limit;

    long long total = 0;
    for (int number = 1; number <= limit; ++number)
    {
        total += number;
    }

    std::cout << total << '\n';

    return 0;
}
