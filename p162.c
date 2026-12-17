#include<stdio.h>
int arithmeticoperation(int numbers);
int main()
{
   int x,numbers;
   x=arithmeticoperation(numbers);
    return 0;
}
int arithmeticoperation(int numbers)
{
     int x=10, y=20, res;
    res = x+++y;
    printf("\n x = %d y = %d RESULT = %d",x,y, res);
}
