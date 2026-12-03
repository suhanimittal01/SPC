#include <stdio.h>

const float PI = 3.14159;
#define MAX_SCORE 100
int globalCounter = 10;

void demonstrateScope() {
    int local_var = 50;
    
    printf("\n--- Inside demonstrateScope() ---\n");
    printf("Global variable: %d\n", globalCounter);
    printf("Local variable: %d\n", local_var);
    
    int globalCounter = 999; 
    printf("Shadowed global variable: %d\n", globalCounter);
}

int main() {
    int studentAge = 20;
    float accountBalance = 1250.75;
    char finalGrade = 'A';

    printf("--- Main Function Variables ---\n");
    printf("Age (int): %d\n", studentAge);
    printf("Balance (float): %.2f\n", accountBalance);
    printf("Grade (char): %c\n", finalGrade);
    
    printf("Constant PI: %.5f\n", PI);
    printf("Constant MAX_SCORE: %d\n", MAX_SCORE);

    printf("\n--- Block Scope Experiment ---\n");
    if (studentAge >= 18) {
        char status = 'Y';
        printf("Inside block - Status: %c\n", status);
        printf("Inside block - Can still access age: %d\n", studentAge);
    }

    demonstrateScope();

    printf("\n--- Back in main() ---\n");
    printf("Original Global Counter: %d\n", globalCounter);

    return 0;
}
