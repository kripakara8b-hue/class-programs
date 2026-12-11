#include<stdio.h>
void pattern();
int main()
{
    pattern();
    return 0;
}
void pattern()
{
    int i;
    i=1;
    do
        {
            printf("%d\t",i);
            i++;
        }
        while(i<=5);
}
