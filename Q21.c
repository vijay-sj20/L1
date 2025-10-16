#include <stdio.h>

int main() {
    float grossSalary, allowance, deduction, netSalary;


    printf("Enter Gross Salary: ");
    scanf("%f", &grossSalary);



    allowance = 0.10 * grossSalary;   // 10% of Gross Salary
    deduction = 0.03 * grossSalary;   // 3% of Gross Salary



    netSalary = grossSalary + allowance - deduction;


    printf("Gross Salary = %.2f\n", grossSalary);
    printf("Allowance (10%%) = %.2f\n", allowance);
    printf("Deduction (3%%) = %.2f\n", deduction);
    printf("Net Salary = %.2f\n", netSalary);

    return 0;
}
