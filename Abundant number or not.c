//Abundant number or not
/*The divisors of 12 are 1, 2, 3, 4 and 6.

The sum of divisors of 12 is 16.

12 < 16.Hence, 12 is an abundant number.

*/
#include<stdio.h>
#include<conio.h>
int main()
{
    int n,sum=0,i;
    printf("enter n:");
    scanf("%d",&n);
        for(i=1;i<n;i++)
        {
            if(n%i == 0)
            {
                sum=sum+i;
            }
        }
    
    if(n<sum)
      printf("abundant number");
    else  
      printf("not abundant number");
  return 0;
}