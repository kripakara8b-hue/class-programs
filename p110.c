#include<stdio.h>
void sum(int a,int b);
void main()
{
    int x=10,y=20,s;
    sum(x,y);
}
void sum(int a,int b)
{
    int sum;
    sum=a+b;
    printf("Sum =%d\n",sum);
}
