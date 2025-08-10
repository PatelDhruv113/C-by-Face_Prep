//Program to check if the number is odd or even by divide and multiply by 2 method
#include<stdio.h>
#include<conio.h>
int main(){
    int a;
    printf("enter a:");
    scanf("%d",&a);
    if((a/2)*2==a)
    {
        printf("even");
    }else{
        printf("odd");
    }
    return 0;
}