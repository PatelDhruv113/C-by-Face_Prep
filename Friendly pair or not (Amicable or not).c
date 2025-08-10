// given numbers are Friendly pair or not (Amicable or not)
#include<stdio.h>
int main()
{
    int sum1=0,sum2=0,i,n1,n2;   //n1=6 =>  1+2+3      (put the number to divisible a 6)
    printf("enter the :");       //n2=28 => 1+2+4+7+14 (put the number to divisible a 28)
    scanf("%d",&n1);
    scanf("%d",&n2);
    for(i=1;i<n1;i++)
    {
        if(n1%i == 0)
        {
            sum1 = sum1 + i;
        }
    }
    for(i=1;i<n2;i++)
    {
        if(n2%i == 0)
        {
            sum2=sum2+i;
        }
    }
    if(sum1 == n1 && sum2 == n2)
          printf("friendly pair");
    else    
         printf("not friendly pair");    
  return 0;
}