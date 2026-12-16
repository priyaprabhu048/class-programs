#include<stdio.h>
#include<string.h>
void main()
{
char fname[20],initial[20],name[20];
int i=0,j=0,limit,len;
printf("enter the first name:");
scanf("%s",fname);
printf("enter the initial name");
scanf("%s",initial);
printf("enter the limit:");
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


printf("\ncombine name is:%s",name);
printf("\nlength of the name is:%d",len);
if(len<=limit)
{
printf("\nname fits on the wristband");
}
else
{
printf("\n name not fits on the wristband");
}
}  
