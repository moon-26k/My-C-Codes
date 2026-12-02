#include<stdio.h>
int main(){
    int i=2,n,count=0;
    printf("enter any number:");
    scanf("%d",&n);
    while(i<n)
    {
        if(n%i==0)
        count+=1;
        i++;
    }
    if(count==0)
    printf("  prime");
    else
    printf(" not prime number");
    return 0;
}