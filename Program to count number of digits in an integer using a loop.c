//Program to count number of digits in an integer using a loop
#include<stdio.h>
#include<conio.h>
int main(){
      int n,count=0;
      printf("n:");
      scanf("%d",&n);
      while(n>0)
      {
            n=n/10;
            count++;
      }
    printf("count a number=%d",count);
      return 0;
}