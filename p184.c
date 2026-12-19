#include<stdio.h>
#include<string.h>
int upperorlower(int character);
int main()
{
    int x,character;
    x=upperorlower(character);
    return 0;
}

int upperorlower(int character)
{
       char str1[50],str2[50];
    printf("Enter the string in lowercase\n");
    scanf("%s",str1);
    printf("The string in uppercase is=%s\n",strupr(str1));
    printf("Enter the string in uppercase:\n");
    scanf("%s",str2);
    printf("The string in lowercase is=%s\n",strlwr(str1));
}
