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

int linear_search(const std::vector<int>& values, int target)
{
    for (int index = 0; index < static_cast<int>(values.size()); index++) {
        if (values[index] == target) {
            return index;
        }
    }
    return -1;
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);

    int target;
    std::cout << "Enter the value to search for: ";
    std::cin >> target;

    int found_index = linear_search(values, target);
    if (found_index == -1) {
        std::cout << "Not found.\n";
    } else {
        std::cout << "Found at index " << found_index << ".\n";
    }

    return 0;
}
