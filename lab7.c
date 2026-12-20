#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,dis,x2,x1,img,real,desc;
printf("Enter the co efficient value:");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("The value is invalid\n");
exit(0);
}
desc=b*b-4*a*c;
if(desc>0)
{
printf("The roots are real and distinct.\n");
x1=((-b)+sqrt(desc))/(2*a);
x2=((-b)-sqrt(desc))/(2*a);
printf("The x1 value is:%f\n",x1);
printf("The x2 value is:%f\n",x2);
}
else if(desc==0)
{
printf("roots are real and equal\n");
x1=(-b)/(2*a);
printf("The x1 value is:%f\n",x1);
}
else
{
printf("complex and imaginary\n");
real=(-b)/(2*a);
img=(sqrt(fabs(desc)))/(2*a);
printf("Root1=%f+i%f\n",real,img);
printf("Root2=%f-i%f\n",real,img);
}
}
