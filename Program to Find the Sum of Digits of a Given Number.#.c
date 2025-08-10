//Program to Find the Sum of Digits of a Given Number 
#include<stdio.h>
#include<conio.h>
int main(){
    int num,sum=0,rem;
    printf("enter the num:");
    scanf("%d",&num);
    while(num>0)
    {
        rem=num%10;
        sum=sum+rem;
        num=num/10;
    }
    printf("sum of digit=%d",sum);
      return 0;
}