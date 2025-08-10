//Program to find the sum of natural numbers using recursion
#include<stdio.h>
#include<conio.h>
int sum_of_natural_numbers(int n)
{
    if(n==0)
    return 0;
    return n+sum_of_natural_numbers(n);
}
int main(){
    int n;
    printf("enter the n:");
    scanf("%d",&n);
    printf("%d",sum_of_natural_numbers(n));

      return 0;
}