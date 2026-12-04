#include <stdio.h>

int main() {
    int n, i;

    //Merged conflict resolved.
    float num, sum = 0.0, average,divided;
    int change =2050; 

    printf("Enter how many numbers you want to average: ");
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
//IamHimel
