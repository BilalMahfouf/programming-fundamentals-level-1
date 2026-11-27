#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static const int MAX_CONTACTS = 50;

void print_menu()
{
    std::cout << "--- Contact Menu ---\n";
    std::cout << "1. Add Contact\n";
    std::cout << "2. Search Contact\n";
    std::cout << "3. List Contacts\n";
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

bool read_text(const std::string &prompt, std::string &text)
{
    return read_menu_line(prompt, text);
}

int find_contact(const std::vector<std::string> &names, const std::string &name)
{
    for (size_t index = 0; index < names.size(); index++) {
        if (names[index] == name) {
            return static_cast<int>(index);
        }
    }
    return -1;
}

bool add_contact(std::vector<std::string> &names, std::vector<std::string> &phones)
{
    std::string name;
    std::string phone;

    if (!read_text("Enter name: ", name)) {
        return false;
    }
    if (!read_text("Enter phone: ", phone)) {
        return false;
    }
    if (static_cast<int>(names.size()) < MAX_CONTACTS) {
        names.push_back(name);
        phones.push_back(phone);
        std::cout << "Contact added.\n";
    }
    return true;
}

bool search_contact(const std::vector<std::string> &names,
                    const std::vector<std::string> &phones)
{
    std::string name;

    if (!read_text("Enter name: ", name)) {
        return false;
    }
    int index = find_contact(names, name);
    if (index < 0) {
        std::cout << "Contact not found.\n";
    } else {
        std::cout << "Name: " << names[index] << ", Phone: " << phones[index] << "\n";
    }
    return true;
}

void list_contacts(const std::vector<std::string> &names,
                   const std::vector<std::string> &phones)
{
    if (names.empty()) {
        std::cout << "No contacts saved.\n";
        return;
    }
    for (size_t index = 0; index < names.size(); index++) {
        std::cout << names[index] << " - " << phones[index] << "\n";
    }
}

int main()
{
    std::vector<std::string> names;
    std::vector<std::string> phones;

    while (true) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!add_contact(names, phones)) {
                break;
            }
        } else if (choice == 2) {
            if (!search_contact(names, phones)) {
                break;
            }
        } else if (choice == 3) {
            list_contacts(names, phones);
        } else if (choice == 4) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
