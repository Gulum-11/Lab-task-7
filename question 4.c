#include<stdio.h>
int main(){
int i,h[10],c[10],f=0,total;
printf("Enter the Consumption per house below:\n");
for(i=0;i<10;i++){
printf("House#%d: ",i+1);
scanf(" %d",&h[i]);
if(h[i]>700){
printf("High consumption\n"); f++;}
if(h[i]<=1) c[i]=h[i]*15;
else if(h[i]<=2) c[i]=h[i]*20;
else c[i]=h[i]*25;
total+=c[i];}
printf("\t ~H.no\t\t Bill\t\t Status~");
for(i=0;i<10;i++){
printf("\n\tHouse#%d \t\t Rs.%d\t\t",i+1,c[i]);
(h[i]>700)? printf("High Consumption\t "):printf("-\t\t"); }
printf("\n\t\tTotal revenue\t\t%d\n\t\tNumber of flagged
houses:%d",total,f);
return 0;}
