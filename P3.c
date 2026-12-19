#include<stdio.h>

void main()
{
    char ch;

    printf("Enter an uppercase character: ");
    scanf("%c", &ch);

    ch = ch + 32;

    printf("Lowercase character = %c", ch);
}