#include<stdio.h>
#include<math.h>
int dist(int x1, int x2, int y1,int y2);
void main()
{
    int x1,x2,y1,y2,x;
    printf("Enter the values for x1,x2,y1,y2:\n");
    scanf("%d%d%d%d",&x1,&x2,&y1,&y2);
    x=dist(x1,x2,y1,y2);
    printf("The distance between the lines is:%d\n",x);
}
int dist(int x1,int x2, int y1,int y2)
{
    int y,x;
    y=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
    x=sqrt(y);
    return x;
    
}
