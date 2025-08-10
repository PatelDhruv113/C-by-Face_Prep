//Program to generate Fibonacci series upto n value using Iterative method
#include<stdio.h>
#include<conio.h>
int main(){
    int a=0,b=1,sum=0,n;
    printf("enter the number:");
    scanf("%d",&n);
    printf("fibonacci series:\n");
    while(sum<=n)
    {
        printf("%d ",sum);
        a=b; //0=1
        b=sum; //1=1
        sum=a+b; //2
        
    }
   sum++;
    return 0;
}