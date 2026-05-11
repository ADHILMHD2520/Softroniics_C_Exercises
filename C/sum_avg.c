#include <stdio.h>
void main()
{
    int n;
    int arr[n];
    printf("n=");
    scanf("%d",&n);
    int sum = 0;

    printf("enter array");
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }


    for (int i = 0; i < n; i++)
    {
        /* code */
        sum += arr[i];
    }
    
    printf("sum of all no.s =%d\n", sum);
    int avg=sum/n;
    printf("average is %d",avg);
}