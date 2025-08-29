#include <stdio.h>

float sum(float,float);
float subtraction(float,float);
float multiplication(float,float);
float division(float,float);
void main()
{
    float a,b,c;
    printf("\nEnter Two Numbers");
    scanf("%f%f" ,&a , &b);
    c = sum(a , b);
    printf("\nSum =  %f",c);
    c = subtraction(a , b);
    printf("\nSubtraction =  %f",c);
    c = multiplication(a , b);
    printf("\nMultiplication =  %f",c);
    c = division(a , b);
    printf("\nDivision =  %f",c);
}
float sum(float x, float y)
{
    float z;
    z = x + y;
    return z;
}
float subtraction(float x, float y)
{
    float z;
    z = x - y;
    return z;
}
float multiplication(float x, float y)
{
    float z;
    z = x * y;
    return z;
}
float division(float x, float y)
{
    float z;
    z = x / y;
    return z;
}
