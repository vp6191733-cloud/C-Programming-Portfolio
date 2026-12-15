#include <stdio.h>
#include <conio.h>
void main()
{
int i,number,sum=0;
clrscr();
printf("enter a number:");
scanf("%d",&number);
for(i=1;i<=number;i++)
{
sum=sum+i;
}
printf("sum of natural number=%d",sum);
getch();
}