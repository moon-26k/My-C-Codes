#include<stdio.h>
int main (){
    int a,b,c;
    printf("enter three number:");
    scanf("%d%d%d",&a,&b,&c);
    if( a==b && b==c)
    printf("%d=%d=%d",a,b,c);
    else
    printf("number are not equal");
    return 0;
}
}