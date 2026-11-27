#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static const int MAX_STUDENTS = 50;

void print_menu()
{
    std::cout << "--- Grade Menu ---\n";
    std::cout << "1. Add Student\n";
    std::cout << "2. Display Students\n";
    std::cout << "3. Average Marks\n";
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

bool read_name(std::string &name)
{
    return read_menu_line("Enter name: ", name);
}

int read_marks(int &marks)
{
    std::string line;

    if (!read_menu_line("Enter marks: ", line)) {
        return -1;
    }
    if (!parse_int(line, marks) || marks < 0 || marks > 100) {
        return 0;
    }
    return 1;
}

void display_students(const std::vector<std::string> &names, const std::vector<int> &marks)
{
    if (names.empty()) {
        std::cout << "No students added.\n";
        return;
    }
    for (size_t index = 0; index < names.size(); index++) {
        std::cout << "Name: " << names[index] << ", Marks: " << marks[index] << "\n";
    }
}

void print_average(const std::vector<int> &marks)
{
    int total = 0;

    if (marks.empty()) {
        std::cout << "No students added.\n";
        return;
    }
    for (size_t index = 0; index < marks.size(); index++) {
        total += marks[index];
    }
    std::cout << "Average marks: " << static_cast<double>(total) / marks.size() << "\n";
}

int main()
{
    std::vector<std::string> names;
    std::vector<int> marks;

    std::cout << std::fixed << std::setprecision(2);
    while (true) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            std::string name;
            int mark = 0;
            int status;

            if (!read_name(name)) {
                break;
            }
            status = read_marks(mark);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid marks.\n";
            } else if (static_cast<int>(names.size()) < MAX_STUDENTS) {
                names.push_back(name);
                marks.push_back(mark);
                std::cout << "Student added.\n";
            }
        } else if (choice == 2) {
            display_students(names, marks);
        } else if (choice == 3) {
            print_average(marks);
        } else if (choice == 4) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
