#include <stdio.h>

int main() {
    int a, b, temp;


    printf("Enter first value (a): ");
    scanf("%d", &a);

    printf("Enter second value (b): ");
    scanf("%d", &b);


    temp = a;
    a = b;
    b = temp;


    printf("After swapping:\n");
    printf("First value (a) = %d\n", a);
    printf("Second value (b) = %d\n", b);

    return 0;
}
