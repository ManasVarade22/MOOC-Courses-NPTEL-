#include <stdio.h>

void inputScores(int scores[4]) {
    printf("Enter 4 quiz scores:\n");
    for (int i = 0; i < 4; i++) {
        scanf("%d", &scores[i]);
    }
}

int findMax(int scores[4]) {
    int max = scores[0];
    int i = 1;
    while (i < 4) {  // While loop for iteration
        if (scores[i] > max) {
            max = scores[i];
        }
        i++;
    }
    return max;
}

int main() {
    int scores[4];
    inputScores(scores);
    int maxScore = findMax(scores);

    int sum = 0;
    for (int i = 0; i < 4; i++) {
        sum += scores[i];
    }
    float avg = sum / 4.0;

    printf("Max score: %d\nAverage: %.1f\n", maxScore, avg);
    if (avg > 50) {
        printf("Pass!\n");
    } else {
        printf("Fail.\n");
    }

    return 0;
}