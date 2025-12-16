#include<stdio.h>
int main ()
{int m[8],f=0,i;
printf("Enter the number of mileage of vehicle below:\n");
for(i=0;i<8;i++)
{printf("Vehicle#%d:",i+1);
scanf("%d",&m[i]);
if(m[i]>=18)
printf("status:efficient\n");
else if(m[i]>=12&&m[i]<=17)
printf("status:average\n");
if(m[i]<12){
printf("status:Need maintenance\n");
f++;}}
if(f>3)
printf("FLEET EFFICENCY ALERT!!");
return 0;}
