#include <stdio.h>

int main() {
    float grossSales, discount, netSales;


    printf("Enter Gross Sales amount: ");
    scanf("%f", &grossSales);


    discount = 0.10 * grossSales;


    netSales = grossSales - discount;


    printf("Gross Sales = %.2f\n", grossSales);
    printf("Discount (10%%) = %.2f\n", discount);
    printf("Net Sales = %.2f\n", netSales);

    return 0;
}
