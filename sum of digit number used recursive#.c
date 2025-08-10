
/*rem=n%10
sum=sum+rem
n=n/10*/
// sum of digit number used recursive
#include<stdio.h>
#include<conio.h>
int main(){
    int sum_digit(int n);         
    int n;                              
  printf("enter th n:");
  scanf("%d",&n);
  printf("sum of digit num %dis %d",n,sum_digit(n));
      return 0;
}
int sum_digit(int n)
{
    return n==0? 0: n%10 +sum_digit(n/10);
}