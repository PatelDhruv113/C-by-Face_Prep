 //find the factorial of a number using tgamma function
 #include<stdio.h>
#include<math.h>
int main(){
    int n,factorial;
    printf("n:");
    scanf("%d",&n);
    factorial=tgamma(n+1);
    printf("%d",factorial);
      return 0;
}