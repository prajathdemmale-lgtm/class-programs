#include<stdio.h>
#include<string.h>
struct employee
{
int emp_no;
char empname[20];
int age;
float emp_sal;
};
void main()
{ 
struct emloyee emp[20];
int n,i;
printf("Enter the number of employee:\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("                         
