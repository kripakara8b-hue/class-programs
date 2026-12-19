#include<stdio.h>
#include<math.h>
#define pi 3.142
int sinfunction(int numb);
int main()
{
    int x,numb;
    x=sinfunction(numb);
    return 0;
}
int sinfunction(int numb)
{
 int degree,i;
 float x,num,den,term,sum=0;
 printf("Enter the values in degree:");
 scanf("%d",&degree);
 x=(degree*pi)/180;
 num=x;
 den=1;
 i=2;
 do
 {
  term=num/den;
  sum=sum+term;
  num=-num*x*x;
  i=i+2;
 }
 while(fabs(term)>0.000001);
 {
  printf("Sin(%d)=%0.2f without using library functions\n",degree,sum);
  printf("Sin(%d)=%0.2f with using library functions\n",degree,sin(x));
 }
}
