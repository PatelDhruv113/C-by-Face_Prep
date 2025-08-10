///odd and even using ralloc,malloc
#include<stdio.h>  
 #include<stdlib.h>
 
int main()
{
  int *ptr;
  ptr = malloc(5*sizeof(int));

  printf("enter a number(5):");
  for(int i=0; i<5; i++)
  {
    scanf("%d",&ptr[i]);
  }
  for(int i=0;i<5; i++)
  {
    if(ptr[i] % 2 != 0)
    {
        printf("odd =%d\n",ptr[i]);
    }
  }
  ptr = realloc(ptr,6);

  printf("enter a number(6):");
  for(int i=0; i<6; i++)
  {
     scanf("%d",&ptr[i]);
  }
  for(int i=0; i<6; i++)
  {
    if(ptr[i] % 2 == 0)
    {
        printf("even=%d\n",ptr[i]);
    }
  } 
return 0;
}