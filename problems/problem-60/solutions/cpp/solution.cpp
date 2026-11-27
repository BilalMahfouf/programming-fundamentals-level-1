#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static const int MAX_TASKS = 50;

void print_menu()
{
    std::cout << "--- Task Menu ---\n";
    std::cout << "1. Add Task\n";
    std::cout << "2. View Tasks\n";
    std::cout << "3. Mark Task Complete\n";
    std::cout << "4. Delete Task\n";
    std::cout << "5. Exit\n";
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

int read_task_number()
{
    std::string line;
    int number;

    if (!read_menu_line("Enter task number: ", line)) {
        return -1;
    }
    if (!parse_int(line, number) || number < 1) {
        return 0;
    }
    return number;
}

void view_tasks(const std::vector<std::string> &titles, const std::vector<bool> &completed)
{
    if (titles.empty()) {
        std::cout << "No tasks.\n";
        return;
    }
    for (size_t index = 0; index < titles.size(); index++) {
        std::cout << (completed[index] ? "[x]" : "[ ]") << " " << titles[index] << "\n";
    }
}

void mark_complete(int number, std::vector<bool> &completed)
{
    if (number >= 1 && number <= static_cast<int>(completed.size())) {
        completed[number - 1] = true;
        std::cout << "Task completed.\n";
    } else {
        std::cout << "Invalid task number.\n";
    }
}

void delete_task(int number, std::vector<std::string> &titles, std::vector<bool> &completed)
{
    if (number < 1 || number > static_cast<int>(titles.size())) {
        std::cout << "Invalid task number.\n";
        return;
    }
    titles.erase(titles.begin() + number - 1);
    completed.erase(completed.begin() + number - 1);
    std::cout << "Task deleted.\n";
}

int main()
{
    std::vector<std::string> titles;
    std::vector<bool> completed;
    std::string title;

    while (true) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!read_menu_line("Enter task title: ", title)) {
                break;
            }
            if (static_cast<int>(titles.size()) < MAX_TASKS) {
                titles.push_back(title);
                completed.push_back(false);
                std::cout << "Task added.\n";
            }
        } else if (choice == 2) {
            view_tasks(titles, completed);
        } else if (choice == 3) {
            int number = read_task_number();
            if (number < 0) {
                break;
            }
            mark_complete(number, completed);
        } else if (choice == 4) {
            int number = read_task_number();
            if (number < 0) {
                break;
            }
            delete_task(number, titles, completed);
        } else if (choice == 5) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
