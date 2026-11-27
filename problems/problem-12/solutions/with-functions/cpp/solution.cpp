#include <iostream>

long long sum_up_to(int limit);

int main()
{
    int limit = 0;
    std::cin >> limit;

    std::cout << sum_up_to(limit) << '\n';

    return 0;
}

long long sum_up_to(int limit)
{
    long long total = 0;
    for (int number = 1; number <= limit; ++number)
    {
        total += number;
    }
    return total;
}
