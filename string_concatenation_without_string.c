#include<stdio.h>
#include<string.h>
int main()
{
  char str1[20],str2[30],str3[50];
int i,k;
printf("enter the value for str1 and str2:");
scanf("%s%s",str1,str2);
k=0;
for(i=0;str1[i]!='\0';i++)
{
str3[k]=str1[i];
k=k+1;
}
for(i=0;str2[i]!='\0';i++)
{
str3[k]=str2[i];
k=k+1;
}
str3[k]='\0';
printff("the concatenated string is=%s\n",str3);
return 0;
}
