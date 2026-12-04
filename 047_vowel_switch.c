/* 47. Write a C program to check whether a character is a vowel using switch-case. */
#include <stdio.h>

int main(void) {
    char ch;
    printf("Enter a character: ");
    scanf(" %c", &ch);
    switch (ch) {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("'%c' is a vowel\n", ch);
            break;
        default:
            printf("'%c' is not a vowel\n", ch);
    }
    return 0;
}

/*
Sample Input:
o

Sample Output:
Enter a character: o
'o' is a vowel
*/
