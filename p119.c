#include<stdio.h>
int area(int r);
void main()
{
    int r,x;
    printf("Enter the radius of the circle:\n");
    scanf("%d",&r);
    x=area(r);
    printf("Area of circle is:%d\n",x);
}
int area(int r)
{
    float x;
    x=3.14*r*r;
    return x;
}
