//largest among three numbers in C
#include<stdio.h>
#include<conio.h>
int main(){
    int a,b,c;
    printf("enter three number:");
    scanf("%d%d%d",&a,&b,&c);
    if(a>b && a>c)
    {
        printf("a is largest number");
    }
    else if(b>a && b>c)
    {
        printf("b is largest number");
    }
    else{
        printf("c is largest number");
    }
      return 0;
}