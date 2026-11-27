#include <stdio.h>

int main(void)
{
    int first;
    int second;
    int candidate;

    if (scanf("%d %d", &first, &second) != 2) {
        return 1;
    }

    candidate = (first < second) ? first : second;

    while (candidate > 1) {
        if (first % candidate == 0 && second % candidate == 0) {
            break;
        }
        candidate--;
    }

    printf("%d\n", candidate);
    return 0;
}
