/* 8. Write a C program to find the remainder of two numbers. */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter dividend and divisor: ");
    scanf("%d %d", &a, &b);
    if (b == 0)
        printf("Division by zero is not allowed.\n");
    else
        printf("Remainder = %d\n", a % b);
    return 0;
}

/*
Sample Input:
17 5

Sample Output:
Enter dividend and divisor: 17 5
Remainder = 2
*/
