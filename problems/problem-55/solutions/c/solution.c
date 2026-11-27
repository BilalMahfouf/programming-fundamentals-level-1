#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256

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

static int contains_uppercase(const char *text)
{
    size_t index;

    for (index = 0; text[index] != '\0'; index++) {
        if (text[index] >= 'A' && text[index] <= 'Z') {
            return 1;
        }
    }
    return 0;
}

static int contains_lowercase(const char *text)
{
    size_t index;

    for (index = 0; text[index] != '\0'; index++) {
        if (text[index] >= 'a' && text[index] <= 'z') {
            return 1;
        }
    }
    return 0;
}

static int contains_digit(const char *text)
{
    size_t index;

    for (index = 0; text[index] != '\0'; index++) {
        if (text[index] >= '0' && text[index] <= '9') {
            return 1;
        }
    }
    return 0;
}

static void validate_password(const char *password)
{
    int all_rules_passed = 1;

    if (strlen(password) < 8) {
        printf("Password must be at least 8 characters long.\n");
        all_rules_passed = 0;
    }
    if (!contains_uppercase(password)) {
        printf("Password must contain an uppercase letter.\n");
        all_rules_passed = 0;
    }
    if (!contains_lowercase(password)) {
        printf("Password must contain a lowercase letter.\n");
        all_rules_passed = 0;
    }
    if (!contains_digit(password)) {
        printf("Password must contain a digit.\n");
        all_rules_passed = 0;
    }
    if (all_rules_passed) {
        printf("Valid password.\n");
    }
}

int main(void)
{
    char password[LINE_SIZE];

    if (!read_inline_line("Enter password: ", password, sizeof password)) {
        return 0;
    }
    validate_password(password);
    return 0;
}
