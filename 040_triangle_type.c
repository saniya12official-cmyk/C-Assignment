/* 40. Write a C program to determine whether a triangle is equilateral, isosceles or scalene. */
#include <stdio.h>

int main(void) {
    int a, b, c;
    printf("Enter three sides of the triangle: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= 0 || b <= 0 || c <= 0 || a + b <= c || a + c <= b || b + c <= a)
        printf("Not a valid triangle\n");
    else if (a == b && b == c)
        printf("Equilateral triangle\n");
    else if (a == b || b == c || a == c)
        printf("Isosceles triangle\n");
    else
        printf("Scalene triangle\n");
    return 0;
}

/*
Sample Input:
5 5 8

Sample Output:
Enter three sides of the triangle: 5 5 8
Isosceles triangle
*/
