//Program to find whether a number is positive or negative 
#include<stdio.h>
#include<conio.h>
int main(){
    int a;
    printf("enter a :");
    scanf("%d",&a);
    if(a>=0){
        printf("positive");
    }
    else{
        printf("negative");
    }
    return 0;
}