#include<stdio.h>
int temperature(int t1 );
void main()
{
    int t1,t2,x;
    printf("Enter the temperatur in celsius:\n");
    scanf("%d",&t1);
    x=temperature(t1);
    printf("The tempereature in farenhiet is:%d\n",x);
}
int temperature(int t1)
{
    int x;
    x=(t1*1.8)+32;
    return x;
}
