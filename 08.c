/*
Write a program to read a character and check the palindrome
*/
#include <stdio.h>
#include <string.h>

void is_palindrome(char str[])
{
    int i, len = strlen(str);

    for(i = 0; i < len/2; i++){
        if(str[i] != str[len-i-1])
        {
            printf("Not Palindrome");
            return;
        }
    }

    printf("Palindrome");
}

int main()
{
    char str[100];

    printf("Enter a string: ");
    scanf("%s", str);

    is_palindrome(str);

    return 0;
}