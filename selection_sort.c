#include<stdio.h>
int main()
{
  int a[50],n,i,j,temp;
printf("enter the total number of elements\n");
scanf("%d",&n);
printf("enter %d elements\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=o;i<n;i++)
{
for(j=i+1;j<n;j++)
{
if(a[i]>a[j])
{
temp=a[i];
a[i]=a[j];
a[j]=temp;
}
}
}
printf("the sorted elements are\n");
for(i=0;i<n;i++)
{
printf("%d\t",a[i])
  }
return 0;
}
