#include<stdio.h>
void read_matrixA(int a[50][50],int m,int n);
void read_matrixB(int b[50][50],int p,int q);
void print_matrixA(int a[50][50],int m,int n);
void print_matrixB(intb[50][50],int p,int q);
void print_matrixC(intc[50][50],int m
void compute_matrix(int a[50][50],int b[50][50],int c[50][50],int m,int n,int q);


int main()
{
int a[50][50],b[50][50],c[50][50],m,n,p,q;
printf("enter the order of matrix A\n");
scanf("%d%d",&m,&n);
printf("enter the order of matrixB\n");
scanf("%d%d",&p,&q);
if(n!=p)
printf("matrix multiplication is not possible\n");
else
{
printf("enter the elements of matrixA\n");
read_matrixA(a,m,n);
printf("enter the elements of matrixB\n");
read_matrixB(b,p,q);
printf("matrixAis displayed as\n");
print_matrixA(a,m,n);
printf("matrixB is displayed as\n");
print_matrixB(b,p,q);
printf("matrix mulplication is\n");

compute_matrix(a,b,c,m,n,q);
printf("the resultant matrix is:\n")
return 0;
}
void read_matrixA(int a[50][50],int m,int n)
{
int i,j;
for(i=0;i<m;i++)
{
for(j=0;j<n;i++)
{
scanf("%d",&a[i][j]);
}
}
}
void read_matrixB(int b[50][50],int p,int q)
{
int i,j;
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
scanf("%d",&b[i][j]);
}
}
}
void print_matrixA(int a[50][50],int m,int n)
{
int i,j;
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
printf("%d",a[i][j]);
}
}
}
void print_matrixB(int b[50][50],int p,int q)
{
int i,j;
for(i=0;i<p;i++)
{
for(j=0;j<q;j++)
{
printf("%d",b[i][j]);
}
}
}
