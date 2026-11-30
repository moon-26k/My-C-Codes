#include<stdio.h>
int main(){
    int x,cut=0,r ;
    printf("enter any num:");
    scanf("%d",&x);
    while(x>0)
    {
       r=x%10;
       x=x/10;
       cut=cut*10+r;
    }
    printf("%d",cut);
    if(cut==x)
    {
        printf("palindrome");
    }
    else
    {
        printf(" not a palindrome");
    }
    return 0;
}