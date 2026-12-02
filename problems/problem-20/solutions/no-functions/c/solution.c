#include <stdio.h>

int main(void)
{
    int first;
    int second;
    int candidate;

    printf("Enter the first number: ");
    fflush(stdout);
    if (scanf("%d", &first) != 1) {
        return 1;
    }

    printf("Enter the second number: ");
    fflush(stdout);
    if (scanf("%d", &second) != 1) {
        return 1;
    }

    candidate = (first < second) ? first : second;

    while (candidate > 1) {
        if (first % candidate == 0 && second % candidate == 0) {
            break;
        }
        candidate--;
    }

    printf("The GCD is %d.\n", candidate);
    return 0;
}
