#include<stdio.h>
int simpleintrest(int p,int t,int r);
void main()
{
    int p,t,r,x;
    printf("Enter the principle amount:\n");
        scanf("%d",&p);
    printf("Enter the time:\n");
        scanf("%d",&t);
    printf("Enter the rate:\n");
        scanf("%d",&r);
    x=simpleintrest(p,t,r);
    printf("The simple interest is:%d\n",x);
    
}
int simpleintrest(int p,int t,int r)
{
    int x;
    x=(p*t*r)/100;
    return x;
}
