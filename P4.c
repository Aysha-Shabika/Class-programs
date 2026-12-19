#include<stdio.h>

void main()
{
    float weight, height, bmi;

    printf("Enter weight in kg: ");
    scanf("%f", &weight);

    printf("Enter height in metres: ");
    scanf("%f", &height);

    bmi = weight / (height * height);

    printf("Body Mass Index = %.2f", bmi);
}