#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define NAME_SIZE 31
#define MAX_ITEMS 50

static void print_menu(void)
{
    printf("--- Inventory Menu ---\n");
    printf("1. Add Item\n");
    printf("2. Remove Item\n");
    printf("3. List Items\n");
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

static int read_item_name(char *name, size_t size)
{
    char line[LINE_SIZE];

    if (!read_menu_line("Enter item name: ", line, sizeof line)) {
        return 0;
    }
    snprintf(name, size, "%s", line);
    return 1;
}

static int read_quantity(int *out)
{
    char line[LINE_SIZE];
    int quantity;

    if (!read_menu_line("Enter quantity: ", line, sizeof line)) {
        return -1;
    }
    if (!parse_int(line, &quantity) || quantity < 0 || quantity > 10000) {
        return 0;
    }
    *out = quantity;
    return 1;
}

static int find_item(char names[][NAME_SIZE], int count, const char *name)
{
    int index;

    for (index = 0; index < count; index++) {
        if (strcmp(names[index], name) == 0) {
            return index;
        }
    }
    return -1;
}

static int add_item(char names[][NAME_SIZE], int *quantities, int *count)
{
    char name[NAME_SIZE];
    int quantity;
    int status;

    if (!read_item_name(name, sizeof name)) {
        return 0;
    }
    status = read_quantity(&quantity);
    if (status < 0) {
        return 0;
    }
    if (status == 0) {
        printf("Invalid quantity.\n");
    } else if (*count < MAX_ITEMS) {
        snprintf(names[*count], NAME_SIZE, "%s", name);
        quantities[*count] = quantity;
        (*count)++;
        printf("Item added.\n");
    }
    return 1;
}

static int remove_item(char names[][NAME_SIZE], int *quantities, int *count)
{
    char name[NAME_SIZE];
    int index;

    if (!read_item_name(name, sizeof name)) {
        return 0;
    }
    index = find_item(names, *count, name);
    if (index < 0) {
        printf("Item not found.\n");
        return 1;
    }
    for (; index < *count - 1; index++) {
        memmove(names[index], names[index + 1], NAME_SIZE);
        quantities[index] = quantities[index + 1];
    }
    (*count)--;
    printf("Item removed.\n");
    return 1;
}

static void list_items(char names[][NAME_SIZE], int *quantities, int count)
{
    int index;

    if (count == 0) {
        printf("Inventory is empty.\n");
        return;
    }
    for (index = 0; index < count; index++) {
        printf("%s - %d\n", names[index], quantities[index]);
    }
}

int main(void)
{
    char names[MAX_ITEMS][NAME_SIZE];
    int quantities[MAX_ITEMS];
    int count = 0;

    while (1) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!add_item(names, quantities, &count)) {
                break;
            }
        } else if (choice == 2) {
            if (!remove_item(names, quantities, &count)) {
                break;
            }
        } else if (choice == 3) {
            list_items(names, quantities, count);
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
