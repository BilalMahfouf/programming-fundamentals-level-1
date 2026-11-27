#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define NAME_SIZE 31
#define PHONE_SIZE 16
#define MAX_CONTACTS 50

static void print_menu(void)
{
    printf("--- Contact Menu ---\n");
    printf("1. Add Contact\n");
    printf("2. Search Contact\n");
    printf("3. List Contacts\n");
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

static int read_text(const char *prompt, char *buffer, size_t size)
{
    char line[LINE_SIZE];

    if (!read_menu_line(prompt, line, sizeof line)) {
        return 0;
    }
    snprintf(buffer, size, "%s", line);
    return 1;
}

static int find_contact(char names[][NAME_SIZE], int count, const char *name)
{
    int index;

    for (index = 0; index < count; index++) {
        if (strcmp(names[index], name) == 0) {
            return index;
        }
    }
    return -1;
}

static int add_contact(char names[][NAME_SIZE], char phones[][PHONE_SIZE], int *count)
{
    char name[NAME_SIZE];
    char phone[PHONE_SIZE];

    if (!read_text("Enter name: ", name, sizeof name)) {
        return 0;
    }
    if (!read_text("Enter phone: ", phone, sizeof phone)) {
        return 0;
    }
    if (*count < MAX_CONTACTS) {
        snprintf(names[*count], NAME_SIZE, "%s", name);
        snprintf(phones[*count], PHONE_SIZE, "%s", phone);
        (*count)++;
        printf("Contact added.\n");
    }
    return 1;
}

static int search_contact(char names[][NAME_SIZE],
                          char phones[][PHONE_SIZE], int count)
{
    char name[NAME_SIZE];
    int index;

    if (!read_text("Enter name: ", name, sizeof name)) {
        return 0;
    }
    index = find_contact(names, count, name);
    if (index < 0) {
        printf("Contact not found.\n");
    } else {
        printf("Name: %s, Phone: %s\n", names[index], phones[index]);
    }
    return 1;
}

static void list_contacts(char names[][NAME_SIZE],
                          char phones[][PHONE_SIZE], int count)
{
    int index;

    if (count == 0) {
        printf("No contacts saved.\n");
        return;
    }
    for (index = 0; index < count; index++) {
        printf("%s - %s\n", names[index], phones[index]);
    }
}

int main(void)
{
    char names[MAX_CONTACTS][NAME_SIZE];
    char phones[MAX_CONTACTS][PHONE_SIZE];
    int count = 0;

    while (1) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!add_contact(names, phones, &count)) {
                break;
            }
        } else if (choice == 2) {
            if (!search_contact(names, phones, count)) {
                break;
            }
        } else if (choice == 3) {
            list_contacts(names, phones, count);
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
