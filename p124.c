#include<stdio.h>
int division(int a,int b);
void main()
{
    int a,b,x;
    printf("Enter a and b:");
    scanf("%d%d",&a,&b);
    x=division(a,b);
    printf("Division =%d\n",x);
}
int division(int a,int b)
{
    int x;
    x=a/b;
    return x;
}
