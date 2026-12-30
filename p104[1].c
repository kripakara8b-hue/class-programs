#include<stdio.h>
void main()
{
 int num,i;
 printf("Enter the number:\n");
 scanf("%d",&num);
 while(num !=0 )
 {
  num |= 10;
  i++;
 }
 printf("The number of digits is:%d\n",i);
}
