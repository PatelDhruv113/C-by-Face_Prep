//Check whether a number is Harshad number or not
// 1729  -> 1+7+2+9=19   -> 1729%19==0
#include<stdio.h>
int main()
{
   int n,rem=0,sum=0;
   printf("enter n:");
   scanf("%d",&n);
   while(n>0)
   {
      rem=n%10;
      sum=sum+rem;
      n=n/10;    
   }
   int c= n % sum;
   if(c== 0)
      printf("harshad number");
   else
      printf("not harshad number");   

  return 0;
}