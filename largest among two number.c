// largest among two number
#include<stdio.h>
#include<conio.h>
int largest_number(int a,int b);
int main(){
      int a ,b;
      printf("enter three number:");
      scanf("%d%d",&a,&b);
      int max= largest_number(a,b);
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
