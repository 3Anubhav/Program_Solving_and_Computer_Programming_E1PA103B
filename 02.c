/*
Write a C program to input a number and check whether it is even or odd using the bitwise AND operator
*/
#include <stdio.h>

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (n & 1)
        printf("%d is Odd", n);
    else
        printf("%d is Even", n);

    return 0;
}