#include<stdio.h>
int main (){
    int cp,sp,loss,profit;
    printf("enter cost price:");
    scanf("%d",&cp);
    printf("enter selling price:");
    scanf("%d",&sp);
    if(cp<sp)
    {
        profit=sp-cp;
        printf("profit is : %d",profit); 
    }
    else if(cp>sp)
    {
         loss=cp-sp;
         printf("loss is : %d",loss); 

    }
    else
    printf("no profit no loss");
}