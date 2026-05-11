#include<stdio.h>

void main(){
    int arr[]={1,5,67,13};
    int n=sizeof(arr)/sizeof(arr[0]);
    int pos=2,value=20;

    for(int i=n;i>pos-1;i--){
        arr[i]=arr[i-1];

    }
    arr[pos]=value;
    n++;

    for (int i = 0; i < n; i++)
    {
        printf("%d\t",arr[i]);
    }
    
    
}