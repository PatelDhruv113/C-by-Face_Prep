
#include<stdio.h>
#include<conio.h>
int main()          
{
   FILE *fptr;
   fptr = fopen("Sum.txt","r");

   char ch;
   fscanf(fptr, "%c", &ch);
   printf("character is =%c\n",ch);



  fclose(fptr);
    
    




return 0;
}