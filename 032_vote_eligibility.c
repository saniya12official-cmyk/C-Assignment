/* 32. Write a C program to check whether a person is eligible to vote.
   Note: Check whether a person is eligible to vote (age >= 18) */
#include <stdio.h>

int main(void) {
    int age;
    printf("Enter age: ");
    scanf("%d", &age);
    if (age >= 18)
        printf("Eligible to vote\n");
    else
        printf("Not eligible to vote\n");
    return 0;
}

/*
Sample Input:
17

Sample Output:
Enter age: 17
Not eligible to vote
*/
