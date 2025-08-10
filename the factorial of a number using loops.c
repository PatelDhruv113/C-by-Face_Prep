// the factorial of a number using loops
#include<stdio.h>
#include<conio.h>
int main(){
    int n,factorial=1,i;
    printf("n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
    factorial=factorial*i;
    }
    printf("%d",factorial);
      return 0;
}
