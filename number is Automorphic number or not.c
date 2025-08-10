//Check whether a number is Automorphic number or not
/* 5*5=25 - automorphic
        -  
   76*76=5776 - automorphic
           -- 
   7*7=49 - not automorphic         */
 /*A program to check whether a number is an Automorphic number or not is discussed here.
  An automorphic number is a number whose square ends with the number itself.*/          
#include<stdio.h>
int main()
{
      int n,sqrt;
    printf("enter n:");
    scanf("%d",&n);
       sqrt=n*n;
         while(n>0)
         {
            if(n%10 != sqrt%10){
                printf("not automorphic");
                return 0;
            }
            
                n=n/10;
                sqrt=sqrt/10;
            
         }
         if(n == 0)
            printf("automorphic");
          return 0;
}