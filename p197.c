#include<stdio.h>
int storage(int bil);
int main()
{
    int x,bil;
    x=storage(bil);
    return 0;
}
int storage(int bil)
{
 float storage,bill;
 printf("Enter the storage used in GB:");
 scanf("%f",&storage);
 if(storage<=200)
 {
  bill=storage*0.80;
 }
 else if(storage<=300)
 {
  bill=(200*0.80)+((storage-200)*0.90);
 }
 else
 {
  bill=(200*0.80)+(100*0.90)+((storage-300)*1.0);
 }
 bill=bill+100;
 if(bill>400)
 {
  bill=bill+(bill*0.15);
 }
 printf("The total bill amount is equal to:%f",bill);
} 
