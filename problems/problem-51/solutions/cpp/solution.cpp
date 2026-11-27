#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>

static const double STARTING_BALANCE = 1000.00;

void print_menu()
{
    std::cout << "--- ATM Menu ---\n";
    std::cout << "1. Check Balance\n";
    std::cout << "2. Deposit\n";
    std::cout << "3. Withdraw\n";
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

int read_amount(double &amount)
{
    std::string line;

    if (!read_menu_line("Enter amount: ", line)) {
        return -1;
    }
    if (!parse_double(line, amount) || !(amount > 0.0)) {
        return 0;
    }
    return 1;
}

int main()
{
    double balance = STARTING_BALANCE;

    std::cout << std::fixed << std::setprecision(2);
    while (true) {
        int choice = read_choice();
        double amount;

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            std::cout << "Balance: " << balance << "\n";
        } else if (choice == 2) {
            int status = read_amount(amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid amount.\n";
            } else {
                balance += amount;
                std::cout << "Deposit successful. New balance: " << balance << "\n";
            }
        } else if (choice == 3) {
            int status = read_amount(amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                std::cout << "Invalid amount.\n";
            } else if (amount > balance) {
                std::cout << "Insufficient balance.\n";
            } else {
                balance -= amount;
                std::cout << "Withdrawal successful. New balance: " << balance << "\n";
            }
        } else if (choice == 4) {
            break;
        } else {
            std::cout << "Invalid choice.\n";
        }
    }
    std::cout << "Goodbye!\n";
    return 0;
}
