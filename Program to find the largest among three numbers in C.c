//Program to find the largest among three numbers in C, C++, Java and Python using functions
#include<stdio.h>
#include<conio.h>
int largest_number(int a,int b);
int main(){
      int a ,b,,max;
      printf("enter three number:");
      scanf("%d%d",&a,&b);
       max= largest_number(a,b);
      printf("max number is =%d",max);
      return 0;  
}
int largest_number(int a,int b)
{
    if(a>b)
    
        return a;
    
    else
    
        return b;
    
    
    }
