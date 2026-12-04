/* 36. Write a C program to find the smallest among three numbers. */
#include <stdio.h>

int main(void) {
    int a, b, c, min;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);
    if (a <= b && a <= c)
        min = a;
    else if (b <= a && b <= c)
        min = b;
    else
        min = c;
    printf("Smallest = %d\n", min);
    return 0;
}

/*
Sample Input:
3 9 5

Sample Output:
Enter three numbers: 3 9 5
Smallest = 3
*/
