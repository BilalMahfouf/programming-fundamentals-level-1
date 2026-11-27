#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define TITLE_SIZE 51
#define MAX_TASKS 50

static void print_menu(void)
{
    printf("--- Task Menu ---\n");
    printf("1. Add Task\n");
    printf("2. View Tasks\n");
    printf("3. Mark Task Complete\n");
    printf("4. Delete Task\n");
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

static int read_task_number(void)
{
    char line[LINE_SIZE];
    int number;

    if (!read_menu_line("Enter task number: ", line, sizeof line)) {
        return -1;
    }
    if (!parse_int(line, &number) || number < 1) {
        return 0;
    }
    return number;
}

static void view_tasks(char titles[][TITLE_SIZE], int *completed, int count)
{
    int index;

    if (count == 0) {
        printf("No tasks.\n");
        return;
    }
    for (index = 0; index < count; index++) {
        printf("%s %s\n", completed[index] ? "[x]" : "[ ]", titles[index]);
    }
}

static void mark_complete(int number, int *completed, int count)
{
    if (number >= 1 && number <= count) {
        completed[number - 1] = 1;
        printf("Task completed.\n");
    } else {
        printf("Invalid task number.\n");
    }
}

static void delete_task(int number, char titles[][TITLE_SIZE], int *completed, int *count)
{
    int index;

    if (number < 1 || number > *count) {
        printf("Invalid task number.\n");
        return;
    }
    for (index = number - 1; index < *count - 1; index++) {
        memmove(titles[index], titles[index + 1], TITLE_SIZE);
        completed[index] = completed[index + 1];
    }
    (*count)--;
    printf("Task deleted.\n");
}

int main(void)
{
    char titles[MAX_TASKS][TITLE_SIZE];
    int completed[MAX_TASKS];
    int count = 0;
    char line[LINE_SIZE];

    while (1) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            if (!read_menu_line("Enter task title: ", line, sizeof line)) {
                break;
            }
            if (count < MAX_TASKS) {
                snprintf(titles[count], TITLE_SIZE, "%.50s", line);
                completed[count] = 0;
                count++;
                printf("Task added.\n");
            }
        } else if (choice == 2) {
            view_tasks(titles, completed, count);
        } else if (choice == 3) {
            int number = read_task_number();
            if (number < 0) {
                break;
            }
            mark_complete(number, completed, count);
        } else if (choice == 4) {
            int number = read_task_number();
            if (number < 0) {
                break;
            }
            delete_task(number, titles, completed, &count);
        } else if (choice == 5) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
