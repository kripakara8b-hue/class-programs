#include<stdio.h>
int sum(int a,int b);
void main()
{
    int a,b,x;
    printf("Enter the a and b\n");
    scanf("%d%d",&a,&b);
    x=sum(a,b);
    printf("Sum is=%d\n",x);
}
int sum(int a,int b)
  {
    int x;
    x=a+b;
    return x;
   }
