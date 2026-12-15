#include <stdio.h>
#include <conio.h>
void main()
{
int number,original,reverse=0,remainder;
clrscr();
printf("Enter a number:");
scanf("%d",&number);
original=number;
while(number!=0)
{
remainder=number%10;
reverse=reverse*10+remainder;
number=number/10;
}
if(original==reverse)
{
printf("palindrome number");
}
else
{
printf("not a palindrome number");
}
getch();
}