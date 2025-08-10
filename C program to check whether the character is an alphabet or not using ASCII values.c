//C program to check whether the character is an alphabet or not using ASCII values
#include<stdio.h>
#include<conio.h>
int main()
{
     char ch;
     printf("enter a ch:");
     scanf("%d",&ch);
     if( ch>=97 && ch<=122  )
     {
        printf("alphabet=%c",ch);
     }
     else if(ch>=65 && ch<=90){
             printf("alphabet=%c",ch);
     }
     else{
        printf("not alphabet=%c",ch);
     }
     return 0;
}