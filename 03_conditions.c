#include <stdio.h>

int main() {
    int score = 84;

    if (score >= 90) {
        printf("Grade: A+\n");
    } else if (score >= 75) {
        printf("Grade: A\n");
    } else {
        printf("Grade: B\n");
    }

    int choice = 2;
    switch (choice) {
        case 1: printf("Track: C++ DSA\n"); break;
        case 2: printf("Track: Python + APIs\n"); break;
        default: printf("Track: SQL\n");
    }

    return 0;
}

/*
Output:
Grade: A
Track: Python + APIs
*/