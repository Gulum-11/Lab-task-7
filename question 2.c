#include<stdio.h>
int main(){
int i, o[7],total=0;
printf("Enter the number of occupancy below:\n");
for(i=0;i<7;i++){
printf("Ward#%d: ",i+1);
scanf("%d",&o[i]);
total+=o[i];}
printf("\t~Wards\t\tOccupancy~\n");
for(i=0;i<7;i++){
printf("\tward#%d\t\t%d\n",i+1,o[i]);}
printf("\tTotal\t\t%d\n",total);
printf("\tWards in need of admisnistrative review: \n");
printf("\tOver-crowded:\n");
for(i=0;i<7;i++){
if(o[i]>10) printf("\tward# %d\n",o[i]);}
printf("\tUnder-utilized:\n");
for(i=0;i<7;i++){
if(o[i]<6) printf("\tward# %d\n",o[i]);}
return 0;}
