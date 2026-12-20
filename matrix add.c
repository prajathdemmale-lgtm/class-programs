
2 of 38
Fwd:
Inbox

Prajath DS <prajathds@gmail.com>
Attachments
8:35 PM (58 minutes ago)
to me


---------- Forwarded message ---------
From: ctplab c <ctplabc@gmail.com>
Date: Wed, Dec 16, 2026, 12:39 PM
Subject:
To: Prajath DS <prajathds@gmail.com>




 46 Attachments
  •  Scanned by Gmail
p36.c
100%
#include<stdio.h>
int main()
{
int a[20][20],b[20][20],c[20][20],m,n,i,j;
printf("Enter the rows amd column of matrix:\n");
scanf("%d%d",&m,&n);
printf("Enter the elements of Matrix A:\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("Enter the elements of Matrix B:\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&b[i][j]);
}
}
printf("***MATRIX ADDITION***\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("The resultant matrix is:\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d\t",c[i][j]);
}
printf("\n");
}
return 0;
}
