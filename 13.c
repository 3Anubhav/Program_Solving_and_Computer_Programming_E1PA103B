/*
Write #define SQUARE(x) ... that correctly squares any arithmetic expression.
*/
#include <stdio.h>

#define SQUARE(x) ((x) * (x))

int main(){
    int num;

    printf("Enter a number : ");
    scanf("%d",&num);

    printf("Square = %d",SQUARE(num));

    return 0;
}