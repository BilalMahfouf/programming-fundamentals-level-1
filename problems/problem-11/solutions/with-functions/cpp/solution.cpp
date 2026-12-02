#include <iostream>

void print_numbers_up_to(int limit);

int main()
{
    int limit = 0;
    std::cout << "Enter the count: ";
    std::cin >> limit;

    std::cout << "The numbers from 1 to " << limit << " are:\n";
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
