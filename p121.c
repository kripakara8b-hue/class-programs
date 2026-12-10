#include<stdio.h>
int meter(int kilometer);
int main()
{
    int kilometer,x;
    printf("Enter the distance in kilometer:");
    scanf("%d",&kilometer);
    x=meter(kilometer);
    printf("The distance in meter is:%d",x);
    return 0;
}
int meter(int kilometer)
{
    int x;
    x=kilometer*1000;
    return x;
}
