#include <stdio.h>
#include <conio.h>
void main()
{
int n;
printf("enter a number:");
scanf("%d",&n);
if(n>0)
{
printf("number is positive");
}
else if(n<0)
{
printf("number is negative");
}
else
{
printf("number is zero");
}
getch();
}