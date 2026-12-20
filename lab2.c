#include<stdio.h>
#include<math.h>
void main()
{
float X1,Y1,X2,Y2,d;
printf("Enter first point:");
scanf("%f%f",&X1,&Y1);
printf("Enter second point:");
scanf("%f%f",&X2,&Y2);
d=((X2-X1)*(X2-X1)+(Y2-Y1)*(Y2-Y1));
printf("Distance=%f",sqrt(d));
}
