#include <iostream>

long long factorial_of(int number);

int main()
{
    int number = 0;
    std::cin >> number;

    std::cout << factorial_of(number) << '\n';

    return 0;
}

long long factorial_of(int number)
{
    long long factorial = 1;
    for (int factor = 1; factor <= number; ++factor)
    {
        factorial *= factor;
    }
    return factorial;
}
