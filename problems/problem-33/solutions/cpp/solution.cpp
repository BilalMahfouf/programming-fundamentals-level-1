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

std::vector<int> build_reversed_copy(const std::vector<int>& values)
{
    std::vector<int> reversed_values;

    for (int index = static_cast<int>(values.size()) - 1; index >= 0; index--) {
        reversed_values.push_back(values[index]);
    }
    return reversed_values;
}

void reverse_in_place(std::vector<int>& values)
{
    int left = 0;
    int right = static_cast<int>(values.size()) - 1;

    while (left < right) {
        int temporary = values[left];
        values[left] = values[right];
        values[right] = temporary;
        left++;
        right--;
    }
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

    std::vector<int> reversed_copy = build_reversed_copy(values);
    std::cout << "Reversed (copy): ";
    print_values(reversed_copy);

    reverse_in_place(values);
    std::cout << "Reversed (in place): ";
    print_values(values);

    return 0;
}
