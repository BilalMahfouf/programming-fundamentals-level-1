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

std::vector<int> merge_arrays(const std::vector<int>& first,
                              const std::vector<int>& second)
{
    std::vector<int> merged;

    for (int index = 0; index < static_cast<int>(first.size()); index++) {
        merged.push_back(first[index]);
    }
    for (int index = 0; index < static_cast<int>(second.size()); index++) {
        merged.push_back(second[index]);
    }
    return merged;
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
    int first_count;
    std::cout << "Enter the count: ";
    std::cin >> first_count;
    std::vector<int> first = read_values(first_count);

    int second_count;
    std::cout << "Enter the second count: ";
    std::cin >> second_count;
    std::vector<int> second = read_values(second_count);

    std::cout << "The merged array is:\n";
    print_values(merge_arrays(first, second));

    return 0;
}
