/*
Create a menu-driven C program to perform basic arithmetic operations (+, -,*, /, %) using switch  statements.
*/
#include <stdio.h>

int main()
{
    int a, b;
    char choice;

    printf("Enter 1st number: ");
    scanf("%d", &a);

    printf("Enter 2nd number: ");
    scanf("%d",&b);

    printf("\nAddition (+)");
    printf("\nSubtraction (-)");
    printf("\nMultiplication (*)");
    printf("\nDivision (/)");
    printf("\nModulus (%%)");

    printf("\nEnter your choice: ");
    scanf(" %c", &choice);

    switch(choice)
    {
        case '+':
            printf("%d + %d = %d",a,b,a+b); break;
        case '-':
            printf("%d - %d = %d",a,b,a-b); break;
        case '*':
            printf("%d * %d = %d",a,b,a*b); break;
        case '/':
            if(b != 0)
                printf("%d / %d = %d",a,b,a/b);
            else
                printf("Division by zero is not allowed");
            break;
        case '%':
            if(b != 0)
                printf("%d %% %d = %d",a,b,a%b);
            else
                printf("Modulus by zero is not allowed");
            break;
        default:
            printf("Invalid choice");
    }

    return 0;
}