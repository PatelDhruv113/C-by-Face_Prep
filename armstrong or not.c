//Armstrong or not
#include<stdio.h>
int main()
{
    int n,c,rem,arm=0;
    printf("enter:");   //153 = 1*1*1 + 5*5*5 + 3*3*3
    scanf("%d",&n);
    c=n;
    while(n>0)
    {
        rem=n%10;
        arm=(rem*rem*rem)+arm;
        n=n/10;
    } 
    if(c == arm)
      printf("armstrong");
    else
      printf("not armstrong");
  return 0;
}