/* 30. Write a C program to find the smaller between two numbers. */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a < b)
        printf("%d is smaller\n", a);
    else if (b < a)
        printf("%d is smaller\n", b);
    else
        printf("Both numbers are equal\n");
    return 0;
}

/*
Sample Input:
7 12

Sample Output:
Enter two numbers: 7 12
7 is smaller
*/
