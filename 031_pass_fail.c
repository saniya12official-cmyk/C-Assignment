/* 31. Write a C program to check whether a student has passed or failed.
   Note: Check whether a student has passed or failed (pass mark = 40) */
#include <stdio.h>

int main(void) {
    int marks;
    printf("Enter marks: ");
    scanf("%d", &marks);
    if (marks >= 40)
        printf("Passed\n");
    else
        printf("Failed\n");
    return 0;
}

/*
Sample Input:
55

Sample Output:
Enter marks: 55
Passed
*/
