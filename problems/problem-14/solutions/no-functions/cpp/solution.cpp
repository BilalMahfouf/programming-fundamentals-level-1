#include <iostream>

int main()
{
    int number = 0;
    std::cin >> number;

    long long factorial = 1;
    for (int factor = 1; factor <= number; ++factor)
    {
        factorial *= factor;
    }

    std::cout << factorial << '\n';

    return 0;
}
