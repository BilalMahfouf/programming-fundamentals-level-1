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

bool find_second_largest_distinct(const std::vector<int>& values, int& second_largest)
{
    int largest = values[0];
    bool found = false;

    for (int index = 1; index < static_cast<int>(values.size()); index++) {
        int value = values[index];

        if (value > largest) {
            second_largest = largest;
            found = true;
            largest = value;
        } else if (value < largest && (!found || value > second_largest)) {
            second_largest = value;
            found = true;
        }
    }
    return found;
}

int main()
{
    int count;
    std::cout << "Enter the count: ";
    std::cin >> count;

    std::vector<int> values = read_values(count);
    int second_largest = 0;

    if (find_second_largest_distinct(values, second_largest)) {
        std::cout << "The second-largest element is " << second_largest << ".\n";
    } else {
        std::cout << "Not enough distinct values.\n";
    }

    return 0;
}
