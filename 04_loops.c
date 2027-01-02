#include <stdio.h>

int main() {
    printf("For loop (1 to 5): ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    int n = 3;
    while (n > 0) {
        printf("Countdown: %d\n", n);
        n--;
    }

    printf("Skip 3: ");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) continue;
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}

/*
Output:
For loop (1 to 5): 1 2 3 4 5
Countdown: 3
Countdown: 2
Countdown: 1
Skip 3: 1 2 4 5
*/