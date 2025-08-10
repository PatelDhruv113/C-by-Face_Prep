#include<stdio.h>
#include<conio.h>

int main()
{
    int n, cnt = 0;
    printf("enter n:");
    scanf("%d", &n);

    for(int i=1; i<=n; i++)
    {
        if(n%i == 0)
        {
            cnt++;
        }
    }
    if(cnt == 2)
    {
        printf("prime");
    }else{
        printf("Not Prime");
    }
    return 0;
}