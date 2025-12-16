#include<stdio.h>
int main(){
int i,s[15],delay[15],f,total;
printf("Enter 0 for paid and 1 for not paid below:\n");
for(i=0;i<15;i++){
printf("STD#%d: ",i+1);
scanf("%d",&s[i]);
if(s[i]==1){
printf("\ndelayed months(in months): ");
scanf("%d",&delay[i]);
if(delay[i]==1) f=500;
else if(delay[i]<=2) f=1000;
total+=f; }
else delay[i]=0; }
printf("\t ~Students\t Fee Status\t Fine~\n");
for(i=0;i<15;i++){
printf("\tSTD#%d\t\t ",i+1);
(s[i]==1)?
printf("Defaulter\t\t"):printf("Cleared\t\t");
if(delay[i]==0) printf("none\n");
else if(delay[i]==1) printf("500\n");
else printf("1000\n");}
printf("\n\t\tTotal\t\t%d\n",total);
return 0;}
