#include <stdio.h>
 
int main() {
int id,no,item;
float bill,amt;
char name[100];
printf("Enter customer name-");
scanf("%s",&name);
printf("Enter customer ID-");
scanf("%d",&id);
printf("Enter customer telephone no.-");
scanf("%d",&no);
printf("Enter no. of items-");
scanf("%d",&item);
printf("Enter amount-");
scanf("%f",&amt);
printf("-------------------------------------------------------\n");
printf("*******************************************************\n");
printf("                 ---YOUR BILL---                       \n");
printf("*******************************************************\n");
printf("-------------------------------------------------------\n");
printf("Customer Name:-                    |%s\n\n",name);
printf("Customer ID:-                      |%d\n\n",id);
printf("Customer tele ph no.:-             |%d\n\n",no);
printf("No. of purchased items:-           |%d\n\n",item);
printf("-------------------------------------------------------\n");
printf("Total amount after discount:-      |");
if(amt>=5000){
    printf("%f\n",amt*0.80);
}else if(amt>=4000){
    printf("%f\n",amt*0.85);
}else if(amt>=3000){
    printf("%f\n",amt*0.90);
}else if(amt>=2000){
    printf("%f\n",amt*0.95);
}else{
    printf("%f\n",amt);
}
printf("-------------------------------------------------------");
    return 0;
}
