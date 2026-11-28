#include<stdio.h>
int main() {
    int a[5]={1,2,3,4,5};
    int b[9]={6,7,8,9,10};
    int i=0,j=0,k=0;
    int n;
    while(i<n && j<n)
    {
        if(a[i]<b[j])
        a[i]=b[j];
        i++;
        k++;
    }
     
}
