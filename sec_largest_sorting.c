#include<stdio.h>
void main(){
    int n;
    printf("enter size of array");
    scanf("%d",&n);
    int arr[n];
    printf("enter array");
    for(int i =0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    // sorting
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if (arr[i]>arr[j])
            {
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }

    printf("\nsorted array:\n");
    for(int i=0;i<n;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n second largest=%d",arr[n-2]);

    
}