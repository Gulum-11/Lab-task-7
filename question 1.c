#include<stdio.h>
int main(){
int i;
float t[10],d[10],total;
printf("Enter the prices of the items below:\n");
for(i=0;i<10;i++){
printf("Item#%d: ",i+1);
scanf("%f",&t[i]);
}
for(i=0;i<10;i++){
if(t[i]<1000) d[i]=t[i]-(t[i]*0.05);
else if(t[i]>=1000||t[i]<5000) d[i]=t[i]-(t[i]*0.1);
else d[i]=t[i]-(t[i]*0.15);
total+=t[i];
}
printf("\t~Items\t\tPrices~\n");
for(i=0;i<10;i++){
printf("\tItem#%d\t\tRS. %.2f\n",i+1,d[i]);
}
printf("Total\t%.2f",total);
if(total>25000) printf("\nYou won a Golden Voucher");
return 0;
}
