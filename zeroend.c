
#include <stdio.h>

void main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int temp[n];
    int k = 0;

    for(int i = 0; i < n; i++)
    {
        if(arr[i] != 0)
        {
            temp[k++] = arr[i];
        }
    }

    while(k < n)
    {
        temp[k++] = 0;
    }

    printf("Array after moving zeros:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d\t", temp[i]);
    }
}