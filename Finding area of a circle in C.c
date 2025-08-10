//Finding area of a circle in C
#include<stdio.h>
#include<conio.h>
#define pi 3.14
void areaofcircle(float r);
int main(){
    float a;
    printf("enter a:");
    scanf("%f",&a);
    areaofcircle(a);
    return 0;
}
void areaofcircle(float r)
{
    float  area=pi*r*r;
    printf("%f",area);
}