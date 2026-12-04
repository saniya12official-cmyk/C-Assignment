/* 15. Write a C program to calculate the area of a circle. */
#include <stdio.h>
#define PI 3.14159

int main(void) {
    float r;
    printf("Enter radius: ");
    scanf("%f", &r);
    printf("Area of circle = %.2f\n", PI * r * r);
    return 0;
}

/*
Sample Input:
7

Sample Output:
Enter radius: 7
Area of circle = 153.94
*/
