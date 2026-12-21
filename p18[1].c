#include<stdio.h>
void main()
{
 int P,T,R,SI;
 printf("Enter the principal amout,time,rate\n");
 scanf("%d%d%d",&P,&T,&R);
 SI=(P*T*R)/100;
 printf("The simple intrest is:%d",SI);
}
