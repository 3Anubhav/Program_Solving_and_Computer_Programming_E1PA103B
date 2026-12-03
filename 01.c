/*
Write a program to convert temperature from degree centigrade to Fahrenheit. °F = C*9/5+32
*/

#include <stdio.h>

void to_Fahrenheit(float C)
{
    float F;
    F = (C * 9 / 5) + 32;

    printf("Temperature in Fahrenheit: %.2f", F);
}

int main()
{
    float C;

    printf("Enter temperature in Centigrade: ");
    scanf("%f", &C);

    to_Fahrenheit(C);

    return 0;
}