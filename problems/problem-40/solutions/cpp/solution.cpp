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

int normalize_shift(int count, int k)
{
    return k % count;
}

void rotate_right(std::vector<int>& values, int k)
{
    int count = static_cast<int>(values.size());
    int shift = normalize_shift(count, k);
    std::vector<int> rotated(count);

    for (int index = 0; index < count; index++) {
        rotated[(index + shift) % count] = values[index];
    }
    for (int index = 0; index < count; index++) {
        values[index] = rotated[index];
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
    int k;
    std::cout << "Enter the number of positions to rotate: ";
    std::cin >> k;

    rotate_right(values, k);
    std::cout << "The rotated array is:\n";
    print_values(values);

    return 0;
}
