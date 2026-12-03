/*
Write a C program using a function that accepts two numbers and swaps them by passing parameters by reference.
*/
#include <stdio.h>

void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int a, b;

    printf("Enter a = ");
    scanf("%d", &a);

    printf("Enter b = ");
    scanf("%d", &b);

    swap(&a, &b);

    printf("After swapping:\n");
    printf("a = %d\nb = %d", a, b);

    return 0;
}