/* 23. Write a C program to calculate gross salary.
   HRA = 20% of basic, DA = 80% of basic
   Gross = Basic + HRA + DA */
#include <stdio.h>

int main(void) {
    float basic, hra, da, gross;
    printf("Enter basic salary: ");
    scanf("%f", &basic);
    hra = basic * 0.20;
    da = basic * 0.80;
    gross = basic + hra + da;
    printf("HRA = %.2f\nDA = %.2f\nGross Salary = %.2f\n", hra, da, gross);
    return 0;
}

/*
Sample Input:
10000

Sample Output:
Enter basic salary: 10000
HRA = 2000.00
DA = 8000.00
Gross Salary = 20000.00
*/
