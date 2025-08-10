//added fraction
#include<stdio.h>
#include<conio.h>
int main(){
       int  a,b,c,d,x,y;
       int i,gcd;
       printf("1st numerator:");
       scanf("%d",&a);
       printf("1st denominator:");
       scanf("%d",&b);
       printf("2nd numerator:");
       scanf("%d",&c);
       printf("2nd denominator:");
       scanf("%d",&d);
       x=(a*d)+(b*c);//numerator
       y=b*d;//denominator
       
       for(i=1;i<=x && i<=y; i++)
       {
        if(x%i==0 && y%i==0)
          gcd=i;
       }
       printf("\n added fraction is %d%d",x/gcd,y/gcd);
       printf("\n");
       return 0;

