#include<stdio.h>
int main()
{ 
 int ch;
 float radius,x,breadth,length,base,side;
 printf("1.Circle\n");
 printf("2.Rectangle\n");
 printf("3.Triangle\n");
 scanf("%d",&ch);
 switch(ch)
 {
  case 1:printf("Enter the radius:\n");
         scanf("%f",&radius);
         x=3.142*radius*radius;
         printf("Area of the circle is=%f\n",x);
         break;
  case 2:printf("Enter breadth\n");
         scanf("%f",&breadth);
         printf("Enter the lenght\n");
         scanf("%f",&length);
         x=breadth*length;
         printf("The area of the rectangle is=%f\n",x)
         break;
  case 3:printf("Enter the base\n");
         scanf("%f",&base);
         printf("Enter the side\n");
         scanf("%f",&side);
         x=0.5*base*side;
         printf("Area of the triangle is=%f\n",x);
         break;
  default:
          printf("Wrong choice");
  }
  return 0;
}
