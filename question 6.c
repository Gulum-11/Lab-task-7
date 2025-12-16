#include<stdio.h>
int main ()
{
int p[10],i,j=0,h,f=0,s=0;
printf("Enter posts per day below:\n");
for(i=0;i<10;i++)
{printf("Day%d:",i+1);
scanf("%d",&p[i]);}
for(i=0;i<10;i++){
s=s+p[i];}
for(i=0;i<10;i++){
if(p[i]>j)
{j=p[i];
h=i+1;}}
for(i=0;i<8;i++)
{if(p[i]<p[i+1]&&p[i+1]<p[i+2])
f++;}
printf("The day with the highest activity is:%d",h);
printf("\nThe average of daily activity is:%d",s/10);
printf("\nNumber of streaks: %d",f);
return 0;}
