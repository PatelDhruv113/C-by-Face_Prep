#include<stdio.h>
#include<conio.h>
void main()
{
 int i,j,ans,n,temp=0, no[20];
 clrscr();
 printf("Enter the size of the list:=");
 scanf("%d",&n);
 for(i=0;i<n;i++)
 {
 printf("Enter the no:-");
 scanf("%d",&no[i]);
 }
 printf("Enter the your choice ascending=1&descending=2:=");
 scanf("%d",&ans);
 for(i=0;i<n;i++)
 {
 for(j=i;j<n;j++)
 {
 if(ans==1) 
{   
if(no[i]>no[j])
 {
 temp=no[i];
 no[i]=no[j];
 no[j]=temp;
 }
}
else
if(no[i]<no[j])
 {
 temp=no[i];
 no[i]=no[j];
 no[j]=temp;
 }
 }
  printf("%d",no[i]);
 printf("\n");
 }  
 getch();
}
                                                      