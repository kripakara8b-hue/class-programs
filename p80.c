#include<stdio.h>
int main()
{
 int n, i, j, k, sum=0;
        float avg=0.0;
        printf("\n Enter the value of n:\n");
        scanf("%d",&n);
        for(i=1;i<=n;i++)
                {
                        sum=sum+i;
                        avg=(float)sum/n;
                        printf("\n The sum of first n natural numbetrs=%d\n",sum);
                        printf("\n The avarage of first n natural numbers=%.2f\n",avg);
                }
        return 0;
}
        
