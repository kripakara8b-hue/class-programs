#include<stdio.h>
void main()
{
    int var=20;
    int *ip;
    ip=&var;
    printf("Address of var variable:%x\n",&var);
    printf("Address stored in ip variable:%x\n",ip);
    printf("Value stored in *ip=%d",*ip);
}
