#include <stdio.h>
#include <conio.h>
void main()
{
int i,number;
long int fact=1;
clrscr();
printf("enter a number");
scanf("%d",&number);
for(i=1;i<=number;i++)
{
fact=fact*i;
}
printf("factorial of %d=%id",number,fact);
getch();
}