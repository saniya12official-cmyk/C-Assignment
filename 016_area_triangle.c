/* 16. Write a C program to calculate the area of a triangle.
   Note: Calculate the area of a triangle (base and height) */
#include <stdio.h>

int main(void) {
    float base, height;
    printf("Enter base and height: ");
    scanf("%f %f", &base, &height);
    printf("Area of triangle = %.2f\n", 0.5 * base * height);
    return 0;
}

/*
Sample Input:
10 5

Sample Output:
Enter base and height: 10 5
Area of triangle = 25.00
*/
