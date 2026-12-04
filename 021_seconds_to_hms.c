/* 21. Write a C program to convert seconds into hours, minutes and seconds. */
#include <stdio.h>

int main(void) {
    int total, h, m, s;
    printf("Enter seconds: ");
    scanf("%d", &total);
    h = total / 3600;
    m = (total % 3600) / 60;
    s = total % 60;
    printf("%d seconds = %d hours, %d minutes, %d seconds\n", total, h, m, s);
    return 0;
}

/*
Sample Input:
3725

Sample Output:
Enter seconds: 3725
3725 seconds = 1 hours, 2 minutes, 5 seconds
*/
