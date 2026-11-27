#include <stdio.h>
#include <string.h>

#define LINE_SIZE 256

static const char *QUESTIONS[] = {
    "Question 1: What is 7 + 5?",
    "Question 2: How many days are in a week?",
    "Question 3: What is the capital of France?"
};

static const char *OPTIONS[3][4] = {
    {"A. 10", "B. 11", "C. 12", "D. 13"},
    {"A. 5", "B. 6", "C. 7", "D. 8"},
    {"A. Berlin", "B. Madrid", "C. London", "D. Paris"}
};

static const char *CORRECT_ANSWERS[] = {"C", "C", "D"};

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

static void print_question(int index)
{
    int option;

    printf("%s\n", QUESTIONS[index]);
    for (option = 0; option < 4; option++) {
        printf("%s\n", OPTIONS[index][option]);
    }
}

static int read_answer(char *answer, size_t size)
{
    char line[LINE_SIZE];

    while (1) {
        if (!read_inline_line("Enter answer (A/B/C/D): ", line, sizeof line)) {
            return 0;
        }
        if (strcmp(line, "A") == 0 || strcmp(line, "B") == 0
            || strcmp(line, "C") == 0 || strcmp(line, "D") == 0) {
            snprintf(answer, size, "%s", line);
            return 1;
        }
        printf("Invalid answer.\n");
    }
}

static void run_quiz(void)
{
    int index;
    int score = 0;
    char answer[4];

    for (index = 0; index < 3; index++) {
        print_question(index);
        if (!read_answer(answer, sizeof answer)) {
            return;
        }
        if (strcmp(answer, CORRECT_ANSWERS[index]) == 0) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Wrong!\n");
        }
    }
    printf("Score: %d/3\n", score);
}

int main(void)
{
    run_quiz();
    return 0;
}
