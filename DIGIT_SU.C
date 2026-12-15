#include <stdio.h>
#include <conio.h>
void main()
{
int number,remainder,sum=0;
clrscr();
printf("enter a number:");
scanf("%d",&number);
while(number!=0)
{
remainder=number%10;
sum=sum+remainder;
number=number/10;
}
printf("sum of digits=%d",sum);
getch();
}