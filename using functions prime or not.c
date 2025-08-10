//Using functions prime or not.
#include<stdio.h>
int main()
{
    void prime_number(int n);
    int count=0,i,n;
    printf("enter number:");
    scanf("%d",&n);
    prime_number(n);

  return 0;
}
void prime_number(int n)
{
    int count=0;
    for(int i=1;i<=n;i++)
    {
        if(n%i == 0)
        {
            count++;
        }
    }
    if(count == 2)
       printf("prime");
    else
       printf("not prime");
}