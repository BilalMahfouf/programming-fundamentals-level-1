#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int parse_guess(const char *text, int *guess);
int report_guess(int guess, int secret);

int main(void)
{
    char line[64];
    int secret;
    int attempts = 0;

    srand((unsigned int)time(NULL));
    secret = rand() % 100 + 1;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        int guess;

        printf("Enter your guess: ");
        fflush(stdout);
        attempts++;
        if (!parse_guess(line, &guess)) {
            printf("Invalid guess\n");
            continue;
        }
        if (report_guess(guess, secret)) {
            break;
        }
    }

    printf("Attempts: %d\n", attempts);
    return 0;
}

int parse_guess(const char *text, int *guess)
{
    char *end;
    long value;

    while (*text == ' ' || *text == '\t') {
        text++;
    }
    if (*text == '\0') {
        return 0;
    }

    value = strtol(text, &end, 10);
    if (end == text) {
        return 0;
    }
    while (*end == ' ' || *end == '\t' || *end == '\n' || *end == '\r') {
        end++;
    }
    if (*end != '\0' || value < 1 || value > 100) {
        return 0;
    }

    *guess = (int)value;
    return 1;
}

int report_guess(int guess, int secret)
{
    if (guess > secret) {
        printf("Too high\n");
        return 0;
    }
    if (guess < secret) {
        printf("Too low\n");
        return 0;
    }
    printf("Correct!\n");
    return 1;
}
