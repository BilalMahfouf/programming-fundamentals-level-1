#include <iomanip>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>

static const int MAX_ITEMS = 100;

bool read_inline_line(const std::string &prompt, std::string &line)
{
    std::cout << prompt;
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

bool read_price(double &price)
{
    std::string line;

    while (true) {
        if (!read_inline_line("Enter price: ", line)) {
            return false;
        }
        if (parse_double(line, price) && price > 0.0) {
            return true;
        }
        std::cout << "Invalid input.\n";
    }
}

bool read_quantity(int &quantity)
{
    std::string line;

    while (true) {
        if (!read_inline_line("Enter quantity: ", line)) {
            return false;
        }
        if (parse_int(line, quantity) && quantity >= 1 && quantity <= 1000) {
            return true;
        }
        std::cout << "Invalid input.\n";
    }
}

void print_bill(const std::vector<std::string> &names,
                const std::vector<double> &prices,
                const std::vector<int> &quantities)
{
    double subtotal = 0.0;

    for (size_t index = 0; index < names.size(); index++) {
        double line_total = prices[index] * quantities[index];
        std::cout << names[index] << " x " << quantities[index]
                  << " = " << line_total << "\n";
        subtotal += line_total;
    }
    double tax = subtotal * 0.10;
    std::cout << "Subtotal: " << subtotal << "\n";
    std::cout << "Tax (10%): " << tax << "\n";
    std::cout << "Total: " << subtotal + tax << "\n";
}

int main()
{
    std::vector<std::string> names;
    std::vector<double> prices;
    std::vector<int> quantities;
    std::string name;

    std::cout << std::fixed << std::setprecision(2);
    while (static_cast<int>(names.size()) < MAX_ITEMS) {
        if (!read_inline_line("Enter item name (or 'done' to finish): ", name)) {
            break;
        }
        if (name == "done") {
            break;
        }
        double price;
        int quantity;
        if (!read_price(price)) {
            break;
        }
        if (!read_quantity(quantity)) {
            break;
        }
        names.push_back(name);
        prices.push_back(price);
        quantities.push_back(quantity);
    }
    print_bill(names, prices, quantities);
    return 0;
}
