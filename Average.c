#include <stdio.h>

int main() {
    int n, i;
    float num, sum = 0.0, average;

    printf("Enter how many numbers you want to average: ");
    printf("Hello, program");
    scanf("%d", &n);

    for (i = 1; i <= n; ++i) {
        printf("Enter number %d: ", i);
        scanf("%f", &num);
        sum += num; // Add each number to the total sum
    }

    // Divide total sum by count
    average = sum / n;
    printf("Average = %.2f\n", average);

    return 0;
}
