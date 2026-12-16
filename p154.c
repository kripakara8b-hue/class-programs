#include<stdio.h>
#include<math.h>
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
         a=(float)1/pow(i,2);
         sum=sum+a;
       }
    printf("\n The sum of the series 1/1sqr+1/2sqr+...+1/%dsqr=%.2f",n,sum);
}
        
