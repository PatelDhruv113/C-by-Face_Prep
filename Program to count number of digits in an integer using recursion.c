//Program to count number of digits in an integer using recursion
#include<stdio.h>
#include<conio.h>
int main(){
    int count_number_digit(int n);
    int n;
    printf("enter n:");
    scanf("%d",&n);
    
    printf("%d",count_number_digit(n));
    
      return 0;
}
int count_number_digit(int n)
{
    
      while(n>0)
        
 return 1+count_number_digit(n/10); 

}