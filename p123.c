#include<stdio.h>
int multiply(int a,int b);
void main()
{
    int a,b,x;
    printf("Enter a and b");
    scanf("%d%d",&a,&b);
    x=multiply(a,b);
    printf("Multiply =%d\n",x);
}
int multiply(int a,int b)
{
    int x;
    x=a*b;
    return x;
}
