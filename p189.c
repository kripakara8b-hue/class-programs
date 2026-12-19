#include<stdio.h>
int main()
{
    long bin;
    int dec=0,base=1,rem;
    printf("Enter binary number:");
    scanf("%ld",&bin);
    while(bin>0)
        {
            rem=bin%10;
            dec=dec+rem*base;
            base=base*2;
            bin=bin/10;
        }
    printf("Decimal=%d",dec);
    return 0;
}
