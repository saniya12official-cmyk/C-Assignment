/* 11. Write a C program to calculate the average of three numbers. */
#include <stdio.h>

int main(void) {
    float a, b, c;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);
    printf("Average = %.2f\n", (a + b + c) / 3);
    return 0;
}

/*
Sample Input:
10 20 30

Sample Output:
Enter three numbers: 10 20 30
Average = 20.00
*/
