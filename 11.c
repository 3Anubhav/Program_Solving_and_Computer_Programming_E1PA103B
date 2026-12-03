/*
Write a C program to search for a number in a given array. Use function and pass the array to the function. the function should return the index of the searched element. If not found it should return -1.
*/
#include <stdio.h>

void input(int ary[], int size){
    int i;

    for(i = 0; i < size; i++){
        printf("Enter element %d : ",i+1);
        scanf("%d", &ary[i]);
    }
}

int search(int ary[], int size){
    int i, key;

    printf("Enter number to search: "); scanf("%d", &key);

    for(i = 0; i < size; i++){
        if(ary[i] == key) return i;
    }

    return -1;
}

int main()
{
    int a[100], n, result;

    printf("Enter array size: "); 
    scanf("%d", &n);

    input(a, n);

    result = search(a, n);
    if(result == -1)
        printf("Element not found");
    else
        printf("Element found at index %d", result);

    return 0;
}