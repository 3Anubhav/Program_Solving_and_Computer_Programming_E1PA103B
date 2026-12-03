/*
Write a a C program to check whether the number is prime or not.
*/
#include <stdio.h>

void prime(int n)
{
    int i;

    for(i = 2; i < n; i++)
    {
        if(n % i == 0)
        {
            printf("Not Prime");
            return;
        }
    }

    if(n > 1)
        printf("Prime");
    else
        printf("Not Prime");
}

int main()
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    prime(n);

    return 0;
}