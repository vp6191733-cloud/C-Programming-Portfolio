#include <stdio.h>
#include <conio.h>
int main()
{
int number,original,remainder,sum=0;
printf("enter a number:");
scanf("%d",&number);
original=number;
while(number>0)
{
remainder=number%10;
sum=sum+(remainder*remainder*remainder);
number=number/10;
}
if(sum==original)
{
printf("armstrong number");
}
else
{
printf("not an armstrong number");
}
return 0;
}