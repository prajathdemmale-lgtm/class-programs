#include<stdio.h>
#include<string.h>
void main()
{
char fname[20],initial[20],name[20];
int i=0,j=0,len,limit;
printf("Enter the first name:");
scanf("%s",fname);
printf("Enter the initial:");
scanf("%s",initial);
printf("Enter the limit:");
scanf("%d",&limit);


while(fname[i]!='\0')
{
name[i]=fname[i];
i++;
}
name[i]=' ';
i++;


while(initial[j]!='\0')
{
name[i]=initial[j];
i++;
j++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}

printf("\n combined name is:%s",name);
printf("\n length of the name is:%d",len);
if(len<=limit)
{
printf("\nName fits on the wristband.\n");
}
else
{
printf("\nName not fits on the wristband.\n");
}
}
