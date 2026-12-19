#include<stdio.h>
int perimeter(int x, int y);
void main()
{
    int l,p,b;
    printf("Enter length and breadth\n");
    scanf("%d%d",&l,&b);
    p=perimeter(l,b);
    printf("Perimeter of rectangle=%d\n",p);
}
int perimeter(int x,int y)
{
    int per,l,b;
    per=2*(l+b);
    return per;
}
