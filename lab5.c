#include<stdio.h>
void main()
{
float trail1,trail2,trail3,lon                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                                              gest;
printf("Enter the first trail:");
scanf("%f",&trail1);
printf("Enter the second trail:");
scanf("%f",&trail2);
printf("Enter the third trail:");
scanf("%f",&trail3);
longest=trail1;
if(trail2>longest)
{
longest=trail2;
}
if(trail3>longest)
{
longest=trail3;

}
printf("The longest jump is:%f",longest);
}


