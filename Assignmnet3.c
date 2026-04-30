#include <stdio.h>

float computeAverage(float m1, float m2, float m3) {  // Function to compute
    return (m1 + m2 + m3) / 3;
}

void inputMarks(float *m1, float *m2, float *m3) {  // Function to input (basic pass by address from syllabus implication)
    printf("Enter 3 marks: ");
    scanf("%f %f %f", m1, m2, m3);
}

void printResult(float avg) {  // Function to print
    printf("Average: %.2f\n", avg);
}

int main() {
    float mark1, mark2, mark3;
    inputMarks(&mark1, &mark2, &mark3);
    float avg = computeAverage(mark1, mark2, mark3);
    printResult(avg);
    return 0;
}