//Program to find the sum of numbers in a given range
#include<stdio.h>
#include<conio.h>
int main(){
    int a,b,sum=0;
    printf("eneter a and b");
    scanf("%d%d",&a,&b);
    for( int i=a;i<=b;i++)
    {
        sum+=i;
    }
    printf("sum is =%d",sum);
      return 0;
}