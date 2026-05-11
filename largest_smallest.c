#include <stdio.h>
void main()
{
    int arr[] = {
        1, 2, 3, 10, 15, 6, 7, 8, 96};
    int largest=0;
    int smallest;
    int n = sizeof(arr) / sizeof(arr[0]);
    int sum_evn = 0, sum_odd = 0;
    for (int i = 0; i < n; i++)
    {
        /* code */
        printf("|%d\t", arr[i]);
        if (arr[i]>largest){
            largest=arr[i];
        }
        if (arr[i]<smallest){
            smallest=arr[i];
        }
    }
    printf("\nlargest=%d",largest);
    printf("\nsmallest=%d",smallest);
}