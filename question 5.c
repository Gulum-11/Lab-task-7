#include<stdio.h>
int main ()
{int in[6],s[6],ss=0,si=0,i;
printf("Enter Students per section below:\n");
for(i=0;i<6;i++){
printf("Section#%d: ",i+1);
scanf("%d",&s[i]);
ss+=s[i];
if(s[i]<=30) in[i]=1;
else if(s[i]>30&&s[i]<=60) in[i]=2;
else in[i]=3;
si+=in[i];}
printf("\t ~Section\t\tStudents\tInvigilators~");
for(i=0;i<6;i++){
printf("\n\tSection#%d \t\t %d\t\t %d",i+1,s[i],in[i]);}
printf("\n\t\tTotal invigilators:%d\n\t\tTotal students:%d",si,ss);
if(ss>300)
printf("\nA chief invigilator will be assigned");
return 0;}
