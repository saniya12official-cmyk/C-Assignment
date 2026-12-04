/* 13. Write a C program to convert Celsius to Fahrenheit. */
#include <stdio.h>

int main(void) {
    float c, f;
    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f = (c * 9 / 5) + 32;
    printf("%.2f C = %.2f F\n", c, f);
    return 0;
}

/*
Sample Input:
100

Sample Output:
Enter temperature in Celsius: 100
100.00 C = 212.00 F
*/
