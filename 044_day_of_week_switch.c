/* 44. Write a C program to display the day of the week using switch-case.
   Note: Display the day of the week using switch-case (1 = Saturday) */
#include <stdio.h>

int main(void) {
    int day;
    printf("Enter day number (1-7): ");
    scanf("%d", &day);
    switch (day) {
        case 1: printf("Saturday\n"); break;
        case 2: printf("Sunday\n"); break;
        case 3: printf("Monday\n"); break;
        case 4: printf("Tuesday\n"); break;
        case 5: printf("Wednesday\n"); break;
        case 6: printf("Thursday\n"); break;
        case 7: printf("Friday\n"); break;
        default: printf("Invalid day number\n");
    }
    return 0;
}

/*
Sample Input:
3

Sample Output:
Enter day number (1-7): 3
Monday
*/
