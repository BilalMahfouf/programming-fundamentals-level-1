#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256
#define NAME_SIZE 31
#define MAX_STUDENTS 50

static void print_menu(void)
{
    printf("--- Grade Menu ---\n");
    printf("1. Add Student\n");
    printf("2. Display Students\n");
    printf("3. Average Marks\n");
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

static int read_name(char *name, size_t size)
{
    char line[LINE_SIZE];

    if (!read_menu_line("Enter name: ", line, sizeof line)) {
        return 0;
    }
    snprintf(name, size, "%s", line);
    return 1;
}

static int read_marks(int *out)
{
    char line[LINE_SIZE];
    int marks;

    if (!read_menu_line("Enter marks: ", line, sizeof line)) {
        return -1;
    }
    if (!parse_int(line, &marks) || marks < 0 || marks > 100) {
        return 0;
    }
    *out = marks;
    return 1;
}

static void display_students(char names[][NAME_SIZE], int *marks, int count)
{
    int index;

    if (count == 0) {
        printf("No students added.\n");
        return;
    }
    for (index = 0; index < count; index++) {
        printf("Name: %s, Marks: %d\n", names[index], marks[index]);
    }
}

static void print_average(const int *marks, int count)
{
    int index;
    int total = 0;

    if (count == 0) {
        printf("No students added.\n");
        return;
    }
    for (index = 0; index < count; index++) {
        total += marks[index];
    }
    printf("Average marks: %.2f\n", (double)total / count);
}

int main(void)
{
    char names[MAX_STUDENTS][NAME_SIZE];
    int marks[MAX_STUDENTS];
    int count = 0;

    while (1) {
        int choice = read_choice();

        if (choice < 0) {
            break;
        }
        if (choice == 1) {
            char name[NAME_SIZE];
            int mark;
            int status;

            if (!read_name(name, sizeof name)) {
                break;
            }
            status = read_marks(&mark);
            if (status < 0) {
                break;
            }
            if (status == 0) {
                printf("Invalid marks.\n");
            } else if (count < MAX_STUDENTS) {
                snprintf(names[count], NAME_SIZE, "%s", name);
                marks[count] = mark;
                count++;
                printf("Student added.\n");
            }
        } else if (choice == 2) {
            display_students(names, marks, count);
        } else if (choice == 3) {
            print_average(marks, count);
        } else if (choice == 4) {
            break;
        } else {
            printf("Invalid choice.\n");
        }
    }
    printf("Goodbye!\n");
    return 0;
}
