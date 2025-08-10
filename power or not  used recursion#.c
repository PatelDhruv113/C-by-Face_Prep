//power or not  used recursion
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
    if(exponent != 0)
    {
        return (base*power_or_not(base,exponent-1));
    }
    else
        return 1;
}

