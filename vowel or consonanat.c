//using switch-case,a given character can be categorized as a vowel or consonant.


#include<stdio.h>
#include<conio.h>
void vowel_or_consonant(char ch)
{
   switch(ch){
   case 'a':
   case 'e':
   case 'i':
   case 'o':
   case 'u':
          printf("vowel\n");
          break;
   default:printf("consonant\n"); 
}            
}
int main()
{
   void vowel_or_consonant(char ch);
    char ch;
    printf("enter a ch:");
    scanf("%c",&ch);
    vowel_or_consonant(ch);
    return 0;
}