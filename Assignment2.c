#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n % 2 == 0) {
        printf("Even numbers up to %d:\n", n);
        for (int i = 2; i <= n; i += 2) {
            printf("%d ", i);
        }
    } else {
        printf("Odd numbers up to %d:\n", n);
        for (int i = 1; i <= n; i += 2) {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}