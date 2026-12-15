#include <stdio.h>
#include <conio.h>
void main()
{
int number,reverse=0,remainder;
clrscr();
printf("enter a number:");
scanf("%d,&number");
while(number!=0)
{
remainder=number%10;
reverse=reverse*10+remainder;
number=number/10;
}
printf("reverse number=%d",reverse);
getch();
}