#include <stdio.h>

int main(void)
{
    int value;
    int valid = 0;

    while (!valid) {
        printf("Enter a positive integer: ");
        fflush(stdout);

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
                valid = 1;
            }
        } else {
            while ((ch = getchar()) != '\n' && ch != EOF) {
            }
            if (ch == EOF) {
                return 1;
            }
        }
    }

    printf("The positive integer is %d.\n", value);
    return 0;
}
