/* 51. Write a C program to print all even numbers from 1 to N. */
#include <stdio.h>

int main(void) {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2)
        printf("%d ", i);
    printf("\n");
    return 0;
}

/*
Sample Input:
15

Sample Output:
Enter N: 15
2 4 6 8 10 12 14
*/
