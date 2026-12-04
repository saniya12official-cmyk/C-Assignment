/* 29. Write a C program to find the greater between two numbers. */
#include <stdio.h>

int main(void) {
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    if (a > b)
        printf("%d is greater\n", a);
    else if (b > a)
        printf("%d is greater\n", b);
    else
        printf("Both numbers are equal\n");
    return 0;
}

/*
Sample Input:
7 12

Sample Output:
Enter two numbers: 7 12
12 is greater
*/
