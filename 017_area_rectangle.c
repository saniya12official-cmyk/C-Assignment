/* 17. Write a C program to calculate the area of a rectangle. */
#include <stdio.h>

int main(void) {
    float length, width;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    printf("Area of rectangle = %.2f\n", length * width);
    return 0;
}

/*
Sample Input:
8 4

Sample Output:
Enter length and width: 8 4
Area of rectangle = 32.00
*/
