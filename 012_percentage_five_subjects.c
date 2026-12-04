/* 12. Write a C program to calculate the percentage of five subjects.
   Note: Calculate the percentage of five subjects (each out of 100) */
#include <stdio.h>

int main(void) {
    float m1, m2, m3, m4, m5, total, percentage;
    printf("Enter marks of 5 subjects (out of 100): ");
    scanf("%f %f %f %f %f", &m1, &m2, &m3, &m4, &m5);
    total = m1 + m2 + m3 + m4 + m5;
    percentage = (total / 500) * 100;
    printf("Total = %.2f\n", total);
    printf("Percentage = %.2f%%\n", percentage);
    return 0;
}

/*
Sample Input:
80 70 90 60 50

Sample Output:
Enter marks of 5 subjects (out of 100): 80 70 90 60 50
Total = 350.00
Percentage = 70.00%
*/
