#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define STARTING_BALANCE 1000.00

static void print_menu(void)
{
    printf("--- ATM Menu ---\n");
    printf("1. Check Balance\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Exit\n");
}

static int read_menu_line(const char *prompt, char *buffer, size_t size)
{
    printf("%s\n", prompt);
    fflush(stdout);
    if (fgets(buffer, size, stdin) == NULL) {
        return 0;
    }
    buffer[strcspn(buffer, "\n")] = '\0';
    return 1;
}

static int parse_int(const char *text, int *out)
{
    char extra;
    return sscanf(text, " %d %c", out, &extra) == 1;
}

static int parse_double(const char *text, double *out)
{
    char extra;
    return sscanf(text, " %lf %c", out, &extra) == 1;
}

static int read_choice(void)
{
    char line[LINE_SIZE];
    int choice;

    print_menu();
    if (!read_menu_line("Enter choice: ", line, sizeof line)) {
        return -1;
    }
    if (!parse_int(line, &choice)) {
        return 0;
    }
    return choice;
}

static int read_amount(double *out)
{
    char line[LINE_SIZE];
    double amount;

    if (!read_menu_line("Enter amount: ", line, sizeof line)) {
        return -1;
    }
    if (!parse_double(line, &amount) || !(amount > 0.0)) {
        return 0;
    }
    *out = amount;
    return 1;
}

int main(void)
{
    double balance = STARTING_BALANCE;

    while (1) {
        int choice = read_choice();
        double amount;
        int status;

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            printf("Balance: %.2f\n", balance);
        } else if (choice == 2) {
            status = read_amount(&amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid amount.\n");
            } else {
                balance += amount;
                printf("Deposit successful. New balance: %.2f\n", balance);
            }
        } else if (choice == 3) {
            status = read_amount(&amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid amount.\n");
            } else if (amount > balance) {
                printf("Insufficient balance.\n");
            } else {
                balance -= amount;
                printf("Withdrawal successful. New balance: %.2f\n", balance);
            }
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
