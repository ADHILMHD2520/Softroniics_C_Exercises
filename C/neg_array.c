
#include <stdio.h>

void main()
{
    int n,count=0;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Negative elements are:\n");

    for(int i = 0; i < n; i++)
    {
        if(arr[i] < 0)
        {
            printf("%d\t", arr[i]);
            count++;
        }
    }

    printf("Total negative elements = %d", count);
}