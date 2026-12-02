#include <stdio.h>

int is_valid_binary(const char *text);
unsigned long long binary_to_decimal(const char *text);

int main(void)
{
    char line[64];
    int index;

    printf("Enter a binary number: ");
    fflush(stdout);
    if (fgets(line, sizeof(line), stdin) == NULL) {
        return 1;
    }

    for (index = 0; line[index] != '\0'; index++) {
        if (line[index] == '\n' || line[index] == '\r') {
            line[index] = '\0';
            break;
        }
    }

    if (is_valid_binary(line)) {
        printf("The decimal value is %llu.\n", binary_to_decimal(line));
    } else {
        printf("Invalid input.\n");
    }

    return 0;
}

int is_valid_binary(const char *text)
{
    int index;

    if (text[0] == '\0') {
        return 0;
    }

    for (index = 0; text[index] != '\0'; index++) {
        if (text[index] != '0' && text[index] != '1') {
            return 0;
        }
    }

    return 1;
}

unsigned long long binary_to_decimal(const char *text)
{
    unsigned long long value = 0;
    int index;

    for (index = 0; text[index] != '\0'; index++) {
        value = value * 2 + (unsigned long long)(text[index] - '0');
    }

    return value;
}
