/* 9. Write a C program to swap two numbers using a third variable. */
#include <stdio.h>

int main(void) {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    printf("Before swap: a = %d, b = %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After swap:  a = %d, b = %d\n", a, b);
    return 0;
}

/*
Sample Input:
3 9

Sample Output:
Enter two numbers: 3 9
Before swap: a = 3, b = 9
After swap:  a = 9, b = 3
*/
