#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

void print_menu()
{
    std::cout << "--- Banking Menu ---\n";
    std::cout << "1. Create Account\n";
    std::cout << "2. Deposit\n";
    std::cout << "3. Withdraw\n";
    std::cout << "4. Display Account\n";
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

bool parse_double(const std::string &text, double &out)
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
    if (!read_menu_line("Enter name: ", name)) {
        return false;
    }
    return true;
}

int read_positive_amount(const std::string &prompt, double &amount)
{
    std::string line;

    if (!read_menu_line(prompt, line)) {
        return -1;
    }
    if (!parse_double(line, amount) || !(amount > 0.0)) {
        return 0;
    }
    return 1;
}

int create_account(std::string &name, double &balance)
{
    double initial;
    int status;

    if (!read_name(name)) {
        return -1;
    }
    status = read_positive_amount("Enter initial deposit: ", initial);
    if (status > 0) {
        balance = initial;
    }
    return status;
}

int main()
{
    std::string name;
    double balance = 0.0;
    bool has_account = false;

    std::cout << std::fixed << std::setprecision(2);
    while (true) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            int status = create_account(name, balance);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid amount.\n";
            } else {
                has_account = true;
                std::cout << "Account created.\n";
            }
        } else if (choice == 2) {
            double amount;
            if (!has_account) {
                std::cout << "No account created yet.\n";
                continue;
            }
            int status = read_positive_amount("Enter amount: ", amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid amount.\n";
            } else {
                balance += amount;
                std::cout << "Deposit successful.\n";
            }
        } else if (choice == 3) {
            double amount;
            if (!has_account) {
                std::cout << "No account created yet.\n";
                continue;
            }
            int status = read_positive_amount("Enter amount: ", amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid amount.\n";
            } else if (amount > balance) {
                std::cout << "Insufficient balance.\n";
            } else {
                balance -= amount;
                std::cout << "Withdrawal successful.\n";
            }
        } else if (choice == 4) {
            if (!has_account) {
                std::cout << "No account created yet.\n";
            } else {
                std::cout << "Name: " << name << "\n";
                std::cout << "Balance: " << balance << "\n";
            }
        } else if (choice == 5) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
