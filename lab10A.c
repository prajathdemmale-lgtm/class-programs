#include<stdio.h>
#include<string.h>
struct participent
{
int par_id;
char par_name[50];
float marks;
};
void main()
{
struct participent par[50];
int n,i,avg,sum;
printf("Enter the number of participents:\n");
scanf("%d",&n);
for(i=0;i<n;i++)
{
printf("Enter the details of the student:%d\n",i+1);
printf("Enter the participent ID:");
scanf("%d",&par[i].par_id);
printf("Enter the name:");
scanf("%s",par[i].par_name);
printf("Enter the marks:");
scanf("%f",&par[i].marks);
sum=sum+par[i].marks;
}
avg=sum/n;
printf(" The average mark:%d\n",avg);
printf("participents eligible for distinction");
printf("\n PAR_ID \t PAR_NAME \t PAR_MARKS \t \n");
for(i=0;i<n;i++)
{
printf("%d\t\t%s\t\t\t%f\t\n",par[i].par_id,par[i].par_name,par[i].marks);
}
}
