#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int a,b;
    for(a=1;a<=5;a++)
        {
            for(b=1;b<=5;b++)
                {
                    printf("%d\t",b);
                }
            printf("\n");
        }
}
