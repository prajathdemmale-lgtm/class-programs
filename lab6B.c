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
printf("Entered elements of matrix are:\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d",&a[i][j]);
}
}
printf("Matrix Transpose\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
b[i][j]=a[i][j];
}
}
printf("The transpose of the Matrix A is:\n");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
{
printf("%d\t",b[i][j]);
}
printf("\n");
}
return 0;
}
