#include <stdio.h>

int main(void)
{
    int limit;
    int number;

    if (scanf("%d", &limit) != 1) {
        return 1;
    }

    for (number = 1; number <= limit; number++) {
        printf("%d\n", number);
    }

    return 0;
}
