#include<stdio.h>
#include<string.h>
int main()
{
  char str1[50],str2[50];
int i,j,len;
printf("enter the  value str1 and str2:\n");
scanf("%s%s",str1,str2);
j=0;
len=strlen(str1);
for(i=len-1;i>=0;i--)
{
str[j]=str1[i];j++;
}
str[j]='\0];
printf("the reversed string=%s\n",str2);
return 0;
}
