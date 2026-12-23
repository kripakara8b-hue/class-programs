#include<stdio.h>
void main()
{
 int marks;
 printf("Enter the marks:");
 scanf("%d",&marks);
 if(marks>90)
 {
  printf("Distinctio\n");
 }
 else if(marks>80)
 {
  printf("First class\n");
 }
 else if(marks>70)
 {
  printf("Second class\n");
 }
 else if(marks>60)
 {
  printf("Third class\n");
 }
 else if(marks>50)
 {
  printf("Pass\n");
 }
 else
 {
  printf("Fail\n");
 }
}
