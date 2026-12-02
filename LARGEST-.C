#include <stdio.h>
#include <conio.h>
void main()
{
int a,b,c;
clrscr();
printf("enter the numbers:");
scanf("%d%d%d",&a,&b,&c);
if(a>b&&b>c)
{
printf("A is largest");
}
else if(b>a&&b>c)
{
printf("B is largest");
}
else if(c>a&&c>b)
{
printf("C is largest");
}
getch();
}