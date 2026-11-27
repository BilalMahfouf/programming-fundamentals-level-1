#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static const int MAX_ITEMS = 50;

void print_menu()
{
    std::cout << "--- Inventory Menu ---\n";
    std::cout << "1. Add Item\n";
    std::cout << "2. Remove Item\n";
    std::cout << "3. List Items\n";
    std::cout << "4. Exit\n";
}

bool read_menu_line(const std::string &prompt, std::string &line)
{
    std::cout << prompt << "\n";
    return static_cast<bool>(std::getline(std::cin, line));
}

bool parse_int(const std::string &text, int &out)
{
    std::istringstream stream(text);
    stream >> out;
    return !stream.fail() && (stream >> std::ws).eof();
}

int read_choice()
{
    std::string line;
    int choice = 0;

    print_menu();
    if (!read_menu_line("Enter choice: ", line)) {
        return -1;
    }
    if (!parse_int(line, choice)) {
        return 0;
    }
    return choice;
}

bool read_item_name(std::string &name)
{
    return read_menu_line("Enter item name: ", name);
}

int read_quantity(int &quantity)
{
    std::string line;

    if (!read_menu_line("Enter quantity: ", line)) {
        return -1;
    }
    if (!parse_int(line, quantity) || quantity < 0 || quantity > 10000) {
        return 0;
    }
    return 1;
}

int find_item(const std::vector<std::string> &names, const std::string &name)
{
    for (size_t index = 0; index < names.size(); index++) {
        if (names[index] == name) {
            return static_cast<int>(index);
        }
    }
    return -1;
}

bool add_item(std::vector<std::string> &names, std::vector<int> &quantities)
{
    std::string name;
    int quantity = 0;
    int status;

    if (!read_item_name(name)) {
        return false;
    }
    status = read_quantity(quantity);
    if (status < 0) {
        return false;
    }
    if (status == 0) {
        std::cout << "Invalid quantity.\n";
    } else if (static_cast<int>(names.size()) < MAX_ITEMS) {
        names.push_back(name);
        quantities.push_back(quantity);
        std::cout << "Item added.\n";
    }
    return true;
}

bool remove_item(std::vector<std::string> &names, std::vector<int> &quantities)
{
    std::string name;

    if (!read_item_name(name)) {
        return false;
    }
    int index = find_item(names, name);
    if (index < 0) {
        std::cout << "Item not found.\n";
        return true;
    }
    names.erase(names.begin() + index);
    quantities.erase(quantities.begin() + index);
    std::cout << "Item removed.\n";
    return true;
}

void list_items(const std::vector<std::string> &names, const std::vector<int> &quantities)
{
    if (names.empty()) {
        std::cout << "Inventory is empty.\n";
        return;
    }
    for (size_t index = 0; index < names.size(); index++) {
        std::cout << names[index] << " - " << quantities[index] << "\n";
    }
}

int main()
{
    std::vector<std::string> names;
    std::vector<int> quantities;

    while (true) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!add_item(names, quantities)) {
                break;
            }
        } else if (choice == 2) {
            if (!remove_item(names, quantities)) {
                break;
            }
        } else if (choice == 3) {
            list_items(names, quantities);
        } else if (choice == 4) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
