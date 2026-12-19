#include<stdio.h>
int main()
{
    int x=10;
    int *p=&x;
    printf("Address of x:%p\n",&x);
    printf("Value of x:%p\n",p);
    printf("Value of x:%d\n",x);
    printf("Value of *p:%d\n",*p);
    *p=25;
    printf("new x:%d\n",x);
    return 0;
}
