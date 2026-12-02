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

bool contains_value(const std::vector<int>& values, int value)
{
    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        if (values[index] == value) {
            return true;
        }
    }
    return false;
}

std::vector<int> build_unique(const std::vector<int>& values)
{
    std::vector<int> unique_values;

    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        if (!contains_value(unique_values, values[index])) {
            unique_values.push_back(values[index]);
        }
    }
    return unique_values;
}

void print_values(const std::vector<int>& values)
{
    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        if (index > 0) {
            std::cout << ' ';
        }
        std::cout << values[index];
    }
    std::cout << '\n';
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);
    std::cout << "The unique values are:\n";
    print_values(build_unique(values));

    return 0;
}
