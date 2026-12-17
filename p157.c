#include<stdio.h>
int leap(int y);
int main()
{
    int x,y;
    x=leap(y);
    return 0;
}
int leap(int y)
{
   int year;
    printf("\n Enter the year:");
    scanf("%d", &year);
    if((year % 400 == 0) || (year % 4 == 0 && year % 100 != 0))
    {
        printf("\n Leap year");
    }
    else
    {
        printf("\n Not a leap year");
    }
}
