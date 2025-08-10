//Recursive program to reverse a number
#include<stdio.h>
#include<conio.h>
int reverse_number(int n)
{ 
    int rev=0,rem=0; 
    while(n>0)
  {
        rem=n%10;
        rev=(rev*10)+rem;
        n=n/10;
  }
    
    return reverse_number(n);
}
int main(){
    int n;
    printf("n:");
    scanf("%d",&n);
    printf("%d",reverse_number(n));
     return 0;
}