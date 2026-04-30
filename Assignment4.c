#include <stdio.h>

int main() {
    int temps[5];  // Array for 5 homogeneous int values

    printf("Enter 5 daily temperatures:\n");
    for (int i = 0; i < 5; i++) {
        scanf("%d", &temps[i]);
    }

    int hotCount = 0;
    for (int i = 0; i < 5; i++) {
        if (temps[i] > 30) {
            hotCount++;
        }
    }
    printf("Hot days (>30): %d\n", hotCount);

    return 0;
}