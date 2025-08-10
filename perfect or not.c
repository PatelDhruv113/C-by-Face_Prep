// perfect or not
#include<stdio.h>
#include<conio.h>
int main()
{                      //if a given number is divide(n-1) and then total 
    int n,sum=0,i;      //6= 1+2+3
    printf("enter  n:");
    scanf("%d",&n);
    for(i=1;i<n;i++)
    {
        if(n%i == 0)
        {
            sum+=i;
        }
    }
    if(sum == n)
       printf("perfect");
    else
       printf("not perfect");
    return 0;      
}