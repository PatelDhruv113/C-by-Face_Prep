// the factorial of a number using functions
#include<stdio.h>
#include<conio.h>
int main(){
    int no;
    printf("no:");
    scanf("%d",&no);
    printf("%d",factorial(no));
     return 0;
}
int factorial(int no)
{
    if(no==1)
    {
        return 1;
    }
    else{
    return no*factorial(no-1);
    }
    return 0;
}