#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int i,j,k,count=5,c;
    for(i=1;i<=5;i++)
        {
            for(k=1;k<=count;k++)
                {
                    printf(" ");
                    for(j=1;j<=i;j++)
                        {
                            printf("%2d",i);
                        }
                    
                }
            printf("\n");
        }
}
