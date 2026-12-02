#include <iostream>
#include <vector>

std::vector<int> read_values(int count)
{
    std::vector<int> values;

    for (int index = 0; index < count; index++) {
        int value;
        std::cout << "Enter value " << (index + 1) << ": ";
        std::cin >> value;
        values.push_back(value);
    }
    return values;
}

bool is_even(int value)
{
    return value % 2 == 0;
}

void count_even_odd(const std::vector<int>& values, int& even_count, int& odd_count)
{
    even_count = 0;
    odd_count = 0;

    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        if (is_even(values[index])) {
            even_count++;
        } else {
            odd_count++;
        }
    }
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);
    int even_count = 0;
    int odd_count = 0;

    count_even_odd(values, even_count, odd_count);
    std::cout << "Even: " << even_count << '\n';
    std::cout << "Odd: " << odd_count << '\n';

    return 0;
}
