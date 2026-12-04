/* 14. Write a C program to convert Fahrenheit to Celsius. */
#include <stdio.h>

int main(void) {
    float c, f;
    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("%.2f F = %.2f C\n", f, c);
    return 0;
}

/*
Sample Input:
98.6

Sample Output:
Enter temperature in Fahrenheit: 98.6
98.60 F = 37.00 C
*/
