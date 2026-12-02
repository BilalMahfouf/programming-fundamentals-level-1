#include <iomanip>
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

int calculate_sum(const std::vector<int>& values)
{
    int total = 0;

    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        total += values[index];
    }
    return total;
}

double calculate_average(int total, int count)
{
    return static_cast<double>(total) / count;
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);
    int total = calculate_sum(values);

    std::cout << "Sum: " << total << '\n';
    std::cout << "Average: " << std::fixed << std::setprecision(2)
              << calculate_average(total, count) << '\n';

    return 0;
}
