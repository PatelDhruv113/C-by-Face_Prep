//power or not used function
#include <stdio.h>
#include <math.h>
int power_or_not(int base,int exponent);
int main()
{
int base, exponent;
printf("base: ");
scanf("%d", &base);
printf("exponent : ");
scanf("%d", &exponent);
printf("\nResult=%d",power_or_not(base,exponent));
return 0;
}
int power_or_not(int base,int exponent)
{
    int result=pow(base,exponent);
    return result;
}

