//Leap year program using functions
#include<stdio.h>
void leap_year(int year)
{
    if(year%4 == 0){
       printf("leap year");
    }
    else{
        printf("not leap year");
    }
}
int main()
{
    int year;
    printf("enter  year:");
    scanf("%d",&year);
    leap_year( year);

  return 0;
}