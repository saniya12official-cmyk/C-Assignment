/* 49. Write a C program to print numbers from 1 to N. */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
        printf("%d ", i);
    printf("\n");
    return 0;
}

/*
Sample Input:
10

Sample Output:
Enter N: 10
1 2 3 4 5 6 7 8 9 10
*/
