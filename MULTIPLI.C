#include <stdio.h>
#include <conio.h>
void main()
{
int i,number;
clrscr();
printf("enter a number:");
scanf("%d",&number);
printf("\nMultiplication table of%d:\n",number);
for(i=1;i<=10;i++)
{
printf("%d*%d=%d\n",number,i,number*i);
}
getch();
}
