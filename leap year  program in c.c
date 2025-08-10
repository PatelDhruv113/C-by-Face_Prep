//Leap year program in C
 #include<stdio.h>
int main()
{
    int year;
    printf("enter year:");
    scanf("%d",&year);
    if(year%4==0){
        printf(" a leap year");
    }
    else{
        printf("not a leap year");
    }
  return 0;
}