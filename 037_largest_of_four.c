/* 37. Write a C program to find the largest among four numbers. */
#include <stdio.h>

int main(void) {
    int a, b, c, d, max;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;
    printf("Largest = %d\n", max);
    return 0;
}

/*
Sample Input:
4 11 7 2

Sample Output:
Enter four numbers: 4 11 7 2
Largest = 11
*/
