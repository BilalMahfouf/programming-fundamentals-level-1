#include <stdio.h>

int main(void)
{
    int score;

    printf("Enter the score: ");
    fflush(stdout);
    scanf("%d", &score);

    if (score < 0 || score > 100) {
        printf("Invalid score.\n");
    } else if (score >= 90) {
        printf("The grade is A.\n");
    } else if (score >= 80) {
        printf("The grade is B.\n");
    } else if (score >= 70) {
        printf("The grade is C.\n");
    } else if (score >= 60) {
        printf("The grade is D.\n");
    } else {
        printf("The grade is F.\n");
    }

    return 0;
}
