//Program to Swap Two Numbers Without Using Third Variable
#include<stdio.h>
#include<conio.h>
int main()
{
    int a,b;
    printf("enter number:\n");
    scanf("%d%d",&a,&b);
    a=a+b;   
    b=a-b;   
    a=a-b;   
    printf("%d%d",a,b);
    return 0;
}