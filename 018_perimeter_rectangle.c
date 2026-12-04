/* 18. Write a C program to calculate the perimeter of a rectangle. */
#include <stdio.h>

int main(void) {
    float length, width;
    printf("Enter length and width: ");
    scanf("%f %f", &length, &width);
    printf("Perimeter of rectangle = %.2f\n", 2 * (length + width));
    return 0;
}

/*
Sample Input:
8 4

Sample Output:
Enter length and width: 8 4
Perimeter of rectangle = 24.00
*/
