#include<stdio.h>
void main(){
    int n;
    printf("enter size of array : ");
    scanf("%d",&n);
    int arr[n];
    printf("\n enter array:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nentered array:\t");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\nprime no.s in array are:\n");

    for(int i=0;i<n;i++){
        int num=arr[i];
        int prime=1;
        if (num<=1)
        {
            prime=0;
        }
        else{
            for(int j=2;j<num;j++){
                if (num%j==0)
                {
                    prime=0;
                    break;
                    /* code */
                }
            }
        }
        if (prime)
        {   
            printf("%d\t",num);
            /* code */
        }
        
        
        
    }

}