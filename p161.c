#include<stdio.h>
int arithmeticoperation(int num);
int main()
{
    int a,num;
    a=arithmeticoperation(num);
    return 0;
}
int arithmeticoperation(int num)
{
 int x=10, y=20, res;
    res = y++ + x++;
    res += ++y + ++x;
    printf("\n x = %d y = %d RESULT = %d",x,y, res);
}
