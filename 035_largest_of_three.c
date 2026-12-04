/* 35. Write a C program to find the largest among three numbers. */
#include <stdio.h>

int main(void) {
    int a, b, c, max;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a >= b && a >= c)
        max = a;
    else if (b >= a && b >= c)
        max = b;
    else
        max = c;
    printf("Largest = %d\n", max);
    return 0;
}

/*
Sample Input:
3 9 5

Sample Output:
Enter three numbers: 3 9 5
Largest = 9
*/
