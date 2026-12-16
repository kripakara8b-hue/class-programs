#include<stdio.h>
int series(int num);
int main()
{
    int x,num;
    x=series(num);
    return 0;
}
int series(int num)
{
    int n,i;
    float sum=0.0,a;
    printf("\n Enter the value of n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
        {
         a=(float)1/i;
         sum=sum+a;
       }
    printf("\n The sum of the series 1/1+1/2+...+1/%d=%.2f",n,sum);
}
