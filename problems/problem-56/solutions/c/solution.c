#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define NAME_SIZE 31
#define MAX_ITEMS 100

static int read_inline_line(const char *prompt, char *buffer, size_t size)
{
    printf("%s", prompt);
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

static int read_price(double *out)
{
    char line[LINE_SIZE];
    double price;

    while (1) {
        if (!read_inline_line("Enter price: ", line, sizeof line)) {
            return 0;
        }
        if (parse_double(line, &price) && price > 0.0) {
            *out = price;
            return 1;
        }
        printf("Invalid input.\n");
    }
}

static int read_quantity(int *out)
{
    char line[LINE_SIZE];
    int quantity;

    while (1) {
        if (!read_inline_line("Enter quantity: ", line, sizeof line)) {
            return 0;
        }
        if (parse_int(line, &quantity) && quantity >= 1 && quantity <= 1000) {
            *out = quantity;
            return 1;
        }
        printf("Invalid input.\n");
    }
}

static void print_bill(char names[][NAME_SIZE], double *prices,
                       int *quantities, int count)
{
    int index;
    double subtotal = 0.0;
    double tax;

    for (index = 0; index < count; index++) {
        double line_total = prices[index] * quantities[index];
        printf("%s x %d = %.2f\n", names[index], quantities[index], line_total);
        subtotal += line_total;
    }
    tax = subtotal * 0.10;
    printf("Subtotal: %.2f\n", subtotal);
    printf("Tax (10%%): %.2f\n", tax);
    printf("Total: %.2f\n", subtotal + tax);
}

int main(void)
{
    char names[MAX_ITEMS][NAME_SIZE];
    double prices[MAX_ITEMS];
    int quantities[MAX_ITEMS];
    int count = 0;
    char line[LINE_SIZE];

    while (count < MAX_ITEMS) {
        if (!read_inline_line("Enter item name (or 'done' to finish): ",
                              line, sizeof line)) {
            break;
        }
        if (strcmp(line, "done") == 0) {
            break;
        }
        if (!read_price(&prices[count])) {
            break;
        }
        if (!read_quantity(&quantities[count])) {
            break;
        }
        snprintf(names[count], NAME_SIZE, "%.30s", line);
        count++;
    }
    print_bill(names, prices, quantities, count);
    return 0;
}
