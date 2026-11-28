#include<stdio.h>
int main(){
    char name[10];
    int i=1;
    printf("enter your name:");
    scanf("%s",&name);
    while(i<=10)
    {
        printf("%s\n",name);
        i++;
    }
    return 0;
}