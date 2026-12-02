#include <stdio.h>
#include <conio.h>
void main()
{
int a,b;
clrscr();
printf("enter two number:");
scanf("%d%d",&a,&b);
if(a>b)
{
printf("A is largest");
}
else if(b>a)
{
printf("Bis largest");
}
else
{
printf("both number are equal");
}
getch();
}