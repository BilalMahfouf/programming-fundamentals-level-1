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

void bubble_sort(std::vector<int>& values)
{
    int count = static_cast<int>(values.size());

    for (int pass_number = 0; pass_number < count - 1; pass_number++) {
        for (int index = 0; index < count - 1 - pass_number; index++) {
            if (values[index] > values[index + 1]) {
                int temporary = values[index];
                values[index] = values[index + 1];
                values[index + 1] = temporary;
            }
        }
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
    bubble_sort(values);
    std::cout << "The sorted values are:\n";
    print_values(values);

    return 0;
}
