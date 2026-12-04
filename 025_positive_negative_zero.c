/* 25. Write a C program to check whether a number is positive, negative or zero. */
#include <stdio.h>

int main(void) {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n > 0)
        printf("%d is positive\n", n);
    else if (n < 0)
        printf("%d is negative\n", n);
    else
        printf("The number is zero\n");
    return 0;
}

/*
Sample Input:
-5

Sample Output:
Enter a number: -5
-5 is negative
*/
