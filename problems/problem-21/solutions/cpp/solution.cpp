#include <iostream>

void print_fibonacci(int count);

int main()
{
    int count = 0;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::cout << "The first " << count << " Fibonacci terms are:\n";
    print_fibonacci(count);
    return 0;
}

void print_fibonacci(int count)
{
    unsigned long long previous = 0;
    unsigned long long current = 1;

    for (int index = 0; index < count; ++index)
    {
        if (index > 0)
        {
            std::cout << " ";
        }
        std::cout << previous;

        unsigned long long next = previous + current;
        previous = current;
        current = next;
    }
    std::cout << '\n';
}
