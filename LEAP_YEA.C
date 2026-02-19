#include<stdio.h>
#include<conio.h>
void main()
{
 int year;
 clrscr();
 while(1)
 {
 printf("\n enter a year");
 scanf("%d",&year);
 if((year%4==0&&year%100!=0)||(year%400==0))
 {
  printf("it is leap year %d",year);
  break;
}
else
{
printf("\n it is not leap year %d",year);
}
}
getch();
}