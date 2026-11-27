#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define NAME_SIZE 31

static void print_menu(void)
{
    printf("--- Banking Menu ---\n");
    printf("1. Create Account\n");
    printf("2. Deposit\n");
    printf("3. Withdraw\n");
    printf("4. Display Account\n");
    printf("5. Exit\n");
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

static int read_name(char *name, size_t size)
{
    char line[LINE_SIZE];

    if (!read_menu_line("Enter name: ", line, sizeof line)) {
        return 0;
    }
    snprintf(name, size, "%s", line);
    return 1;
}

static int read_positive_amount(const char *prompt, double *out)
{
    char line[LINE_SIZE];
    double amount;

    if (!read_menu_line(prompt, line, sizeof line)) {
        return -1;
    }
    if (!parse_double(line, &amount) || !(amount > 0.0)) {
        return 0;
    }
    *out = amount;
    return 1;
}

static int create_account(char *name, size_t name_size, double *balance)
{
    char new_name[NAME_SIZE];
    double initial;
    int status;

    if (!read_name(new_name, sizeof new_name)) {
        return -1;
    }
    status = read_positive_amount("Enter initial deposit: ", &initial);
    if (status <= 0) {
        return status;
    }
    snprintf(name, name_size, "%.30s", new_name);
    *balance = initial;
    return 1;
}

int main(void)
{
    char name[NAME_SIZE] = "";
    double balance = 0.0;
    int has_account = 0;

    while (1) {
        int choice = read_choice();
        double amount;
        int status;

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            status = create_account(name, sizeof name, &balance);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid amount.\n");
            } else {
                has_account = 1;
                printf("Account created.\n");
            }
        } else if (choice == 2) {
            if (!has_account) {
                printf("No account created yet.\n");
                continue;
            }
            status = read_positive_amount("Enter amount: ", &amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid amount.\n");
            } else {
                balance += amount;
                printf("Deposit successful.\n");
            }
        } else if (choice == 3) {
            if (!has_account) {
                printf("No account created yet.\n");
                continue;
            }
            status = read_positive_amount("Enter amount: ", &amount);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid amount.\n");
            } else if (amount > balance) {
                printf("Insufficient balance.\n");
            } else {
                balance -= amount;
                printf("Withdrawal successful.\n");
            }
        } else if (choice == 4) {
            if (!has_account) {
                printf("No account created yet.\n");
            } else {
                printf("Name: %s\n", name);
                printf("Balance: %.2f\n", balance);
            }
        } else if (choice == 5) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
