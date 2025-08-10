#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>

void removeSpaces(char * str)
{
  int i=0, j = 0;
  char newVar[1000];

  while(str[i])
  {
    if(str[i] != ' ')
    {
      newVar[j++] = str[i];
    }
    i++;
  }
  str[j] = '\0';
}

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    removeSpaces(str);

    printf("String after removing spaces: %s", str);
   return 0;
}
