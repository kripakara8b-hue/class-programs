#include<stdio.h>
int possible(int len)
void main()
{
    int x,len;
    x=possible(len);
}
int possible(int len)
{
 int lenght,width,a,b,rem;
 printf("Enter the length of floor in cm:");
 scanf("%d",&lenght);
 printf("Enter the width of the floor in cm:");
 scanf("%d",&width);
 a=lenght;
 b=width;
 while(b!=0)
 {
  rem=a%b;
  a=b;
  b=rem;
 }
 printf("Largest possible square tile size is=%d cm\n",a);
}
