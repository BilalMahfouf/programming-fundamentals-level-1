#include <iostream>

int main()
{
    int score;
    std::cout << "Enter the score: ";
    std::cin >> score;

    if (score < 0 || score > 100) {
        std::cout << "Invalid score.\n";
    } else if (score >= 90) {
        std::cout << "The grade is A.\n";
    } else if (score >= 80) {
        std::cout << "The grade is B.\n";
    } else if (score >= 70) {
        std::cout << "The grade is C.\n";
    } else if (score >= 60) {
        std::cout << "The grade is D.\n";
    } else {
        std::cout << "The grade is F.\n";
    }

    return 0;
}
