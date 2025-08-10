//palindrome or not
#include<stdio.h>
int main()
{
    int n,t,rev=0,rem=0;
    printf("enter n:");    //121=>121
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
    }
    if(t==rev)
      printf("palindrome");
     else
      printf("not palindrome");  
  return 0;
}