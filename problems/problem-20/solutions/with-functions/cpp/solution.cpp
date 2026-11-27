#include <iostream>

int gcd(int a, int b);

int main()
{
    int first = 0;
    int second = 0;
    std::cin >> first >> second;

    std::cout << gcd(first, second) << '\n';

    return 0;
}

int gcd(int a, int b)
{
    int smaller = (a < b) ? a : b;

    for (int candidate = smaller; candidate >= 1; --candidate)
    {
        if (a % candidate == 0 && b % candidate == 0)
        {
            return candidate;
        }
    }
    return 1;
}
