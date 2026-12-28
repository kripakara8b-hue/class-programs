#include<stdio.h>
#define N 5
int main()
{
 int i, j, k, count=5, c;
        for(i=1;i<=N;i++)
                {
                        for(k=1;k<=count;k++)
                                printf(" ");
                        for(j=1;j<=i;j++)
                                printf("%2d\n",i);
                        printf("\n");
                }
        return 0;
}
