/* 52. Write a C program to print all odd numbers from 1 to N. */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i += 2)
        printf("%d ", i);
    printf("\n");
    return 0;
}

/*
Sample Input:
15

Sample Output:
Enter N: 15
1 3 5 7 9 11 13 15
*/
