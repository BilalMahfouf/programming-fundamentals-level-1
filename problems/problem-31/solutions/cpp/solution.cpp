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

int find_min(const std::vector<int>& values)
{
    int smallest = values[0];

    for (int index = 1; index < static_cast<int>(values.size()); index++) {
        if (values[index] < smallest) {
            smallest = values[index];
        }
    }
    return smallest;
}

int find_max(const std::vector<int>& values)
{
    int largest = values[0];

    for (int index = 1; index < static_cast<int>(values.size()); index++) {
        if (values[index] > largest) {
            largest = values[index];
        }
    }
    return largest;
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);

    std::cout << "Minimum: " << find_min(values) << '\n';
    std::cout << "Maximum: " << find_max(values) << '\n';

    return 0;
}
