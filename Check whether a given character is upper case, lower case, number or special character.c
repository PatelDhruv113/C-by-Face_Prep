//Check whether a given character is upper case, lower case, number or special character
#include<stdio.h>
#include<conio.h>
int main(){
    char ch;
    printf("enter the ch:");
    scanf("%c",&ch);
    if(ch>=65 && ch<=90)
    {
        printf("upper");
    }
    else if(ch>=97 && ch<=122){
         printf("lower");
    }
    else if(ch>=48 && ch<=57){
         printf("Number");
    }     
    else{
        printf("symbol");
    }     
      return 0;
}