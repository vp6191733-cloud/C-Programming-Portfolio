#include <stdio.h>
#include <conio.h>
void main()
{
float r,area;
clrscr();
printf("enter radius of circle:");
scanf("f",&r);
area=3.14*r*r;
printf("area of circle=%f",area);
getch();
}