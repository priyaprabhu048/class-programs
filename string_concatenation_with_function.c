#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
  char,str1[30],str2[30];
printf("enter the value for str1 and str2:");
scanf("%s%s",str1,str2);
strcat(str1,str2);
printf("the concatenated string is=%s\n",str1);
return 0;
}
