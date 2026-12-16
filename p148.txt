#include<stdio.h>
void pattern();
void main()
{
    pattern();
}
void pattern()
{
   int i, j, k,N;
   #define N 5
        for(i=1;i<=N;i++)
            {
              for(k=N;k>=i;k--)
                  {
                     printf(" ");
                        for(j=1;j<=i;j++)
                            {
                             printf("%d",j);
                            }
                        printf("\n");
                }
            }
}
