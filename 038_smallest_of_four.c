/* 38. Write a C program to find the smallest among four numbers. */
#include <stdio.h>

int main(void) {
    int a, b, c, d, min;
    printf("Enter four numbers: ");
    scanf("%d %d %d %d", &a, &b, &c, &d);
    min = a;
    if (b < min) min = b;
    if (c < min) min = c;
    if (d < min) min = d;
    printf("Smallest = %d\n", min);
    return 0;
}

/*
Sample Input:
4 11 7 2

Sample Output:
Enter four numbers: 4 11 7 2
Smallest = 2
*/
