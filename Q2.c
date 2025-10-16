#include <stdio.h>

int main() {
    int num1, num2, difference;

    // Asking for input
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Calculating difference
    difference = num1 - num2;

    // Displaying result
    printf("Difference = %d\n", difference);

    return 0;
}
