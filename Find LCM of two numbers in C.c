//Find LCM of two numbers in C
#include<stdio.h>
#include<conio.h>
int main(){
    int n1,n2,lcm;
    printf("enter a n1 and n2:");
    scanf("%d%d",&n1,&n2);
    lcm=(n1>n2)? n1:n2;
    while(1)
    {
        if(lcm%n1==0 && lcm%n2==0)
        {
            printf("%d%d%d",n1,n2,lcm);
            break;
        }
        lcm++;
    }
    return 0; 
}