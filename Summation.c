#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Loop from 1 to n and add each number to sum
    for (int i = 1; i <= n; ++i) {
        sum =sum+i;
    }

    printf("Sum = %d\n", sum);
    return 0;
}
