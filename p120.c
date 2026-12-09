#include<stdio.h>
int circum();
int main()
{
    int c;
    c=circum();
    printf("The circumference is:%d\n",c);
    return 0;
}
int circum()
{
    int r,c;
    printf("Enter the radius:");
    scanf("%d",&r);
    c=2*3.14*r;
    return c;
}
