#include<stdio.h>
void main()
{
float height,weight,BMI;
printf("Enter the height:");
scanf("%f",&height);
printf("Enter the weight:");
scanf("%f",&weight);
BMI=weight/(height*height);
printf("Body Mass Index is:%f",BMI);
}
