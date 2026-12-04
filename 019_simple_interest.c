/* 19. Write a C program to calculate simple interest.
   Note: Calculate simple interest: SI = (P * R * T) / 100 */
#include <stdio.h>

int main(void) {
    float p, r, t, si;
    printf("Enter principal, rate (%%) and time (years): ");
    scanf("%f %f %f", &p, &r, &t);
    si = (p * r * t) / 100;
    printf("Simple Interest = %.2f\n", si);
    return 0;
}

/*
Sample Input:
10000 5 2

Sample Output:
Enter principal, rate (%) and time (years): 10000 5 2
Simple Interest = 1000.00
*/
