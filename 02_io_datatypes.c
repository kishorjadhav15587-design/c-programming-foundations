#include <stdio.h>

int main() {
    int age = 18;
    float cgpa = 8.75f;
    char grade = 'A';
    int marks;

    printf("Default -> Age: %d, CGPA: %.2f, Grade: %c\n", age, cgpa, grade);
    printf("Enter marks: ");
    scanf("%d", &marks);
    printf("Entered marks: %d\n", marks);

    return 0;
}

/*
Output:
Default -> Age: 18, CGPA: 8.75, Grade: A
Enter marks: 92
Entered marks: 92
*/