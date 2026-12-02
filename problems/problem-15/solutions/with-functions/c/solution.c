#include <stdio.h>

int read_positive(const char *message);

int main(void)
{
    int value = read_positive("Enter a positive integer: ");

    printf("The positive integer is %d.\n", value);
    return 0;
}

int read_positive(const char *message)
{
    int value;

    for (;;) {
        if (message != NULL && message[0] != '\0') {
            printf("%s", message);
            fflush(stdout);
        }

        int result = scanf("%d", &value);
        int ch;
        int trailing = 0;

        if (result == EOF) {
            return 1;
        }

        if (result == 1) {
            while ((ch = getchar()) != '\n' && ch != EOF) {
                if (ch != ' ' && ch != '\t' && ch != '\r') {
                    trailing = 1;
                }
            }
            if (!trailing && value > 0) {
                return value;
            }
        } else {
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            if (ch == EOF) {
                return 1;
            }
        }
    }
}
