#include <iostream>

void print_numbers_up_to(int limit);

int main()
{
    int limit = 0;
    std::cin >> limit;

    print_numbers_up_to(limit);

    return 0;
}

void print_numbers_up_to(int limit)
{
    for (int number = 1; number <= limit; ++number)
    {
        std::cout << number << '\n';
    }
}
