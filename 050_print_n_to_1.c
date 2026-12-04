/* 50. Write a C program to print numbers from N to 1. */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = n; i >= 1; i--)
        printf("%d ", i);
    printf("\n");
    return 0;
}

/*
Sample Input:
10

Sample Output:
Enter N: 10
10 9 8 7 6 5 4 3 2 1
*/
