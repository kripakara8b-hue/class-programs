#include<stdio.h>
#include<math.h>
int pattern(int num);
int main()
{
    int x,num;
    x=pattern(num);
    return 0;
}
int pattern(int num)
{
    int i,j;
    for(i=0;i<=10;i++)
        {
            printf("\n");
            {
                for(j=0;j<=1;j++)
                    {
                        printf(" ");
                    }
            }
            printf("\n%d",j);
        }
}
