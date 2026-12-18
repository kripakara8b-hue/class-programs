#include<stdio.h>
#include<string.h>
int length(int character);
int main()
{
    int x,character;
    x=length(character);
    return 0;
}

int length(int character)
{
    char str1[50];
    int i,len;
    printf("Enter the string:\n");
    scanf("%s",str1);
    len=0;
    for(i=0;str1[i] !='\0';i++)
        {
           len=len+1; 
        }
    printf("Length of the string is=%d\n",len);
}
