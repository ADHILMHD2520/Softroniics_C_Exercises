#include <stdio.h>
void main()
{
    int n;
    printf("n=");
    scanf("%d",&n);
    int arr[n];
    
    int sum_evn = 0;
    int countp=0;

    printf("enter array");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }

    for (int i = 0; i < n; i++)
    {
        /* code */
        if(arr[i]>0){
            countp++;
        }
    }
    printf("no. of +ve is %d",countp);
    
}
