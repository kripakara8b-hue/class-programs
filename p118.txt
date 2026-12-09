#include<stdio.h>
void totalamount(int n10,int n20,int n50,int n100);
void main()
{
    int n10,n20,n50,n100;
    printf("Enter the number of 10,20,50 and 100 notes;\n");
    scanf("%d%d%d%d",&n10,&n20,&n50,&n100);
    totalamount(n10,n20,n50,n100);
}
void totalamount(int n10,int n20,int n50,int n100)
{
    int totalamount;
    totalamount=n10*10 + n20*20 + n50*50 + n100*100 ;
    printf("The total amount is equal to:%d\n",totalamount);
    
}
