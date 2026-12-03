/*
Write a C program to input n integers into an array and find the maximum and minimum elements.
*/
#include <stdio.h>

void input(int a[], int size)
{
    int i;
    for(i = 0; i < size; i++){
        printf("Enter value %d : ",i+1);
        scanf("%d", &a[i]);
    }
}

void min_max(int a[], int size)
{
    int max, min, i;
    max = min = a[0];

    for(i = 1; i < size; i++)
    {
        if(a[i] > max) max = a[i];
        if(a[i] < min) min = a[i];
    }

    printf("Maximum Element = %d\n", max);
    printf("Minimum Element = %d", min);
}

void print(int a[], int size)
{
    int i;
    printf("\n[ ");

    for (i=0; i<size; i++){
        if (i>0) printf(", ");
        printf("%d",a[i]);
    }

    printf(" ]");
}

int main()
{
    int ary[100], size;

    printf("Enter number of elements: ");
    scanf("%d", &size);

    input(ary, size);
    min_max(ary, size);
    print(ary, size);

    return 0;
}