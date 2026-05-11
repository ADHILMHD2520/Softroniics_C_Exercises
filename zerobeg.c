// 14. Move all zeros to beginning

#include <stdio.h>

void main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], temp[n];
    int k = 0;

    printf("Enter array:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        if(arr[i] == 0)
        {
            temp[k++] = 0;
        }
    }

    for(int i = 0; i < n; i++)
    {
        if(arr[i] != 0)
        {
            temp[k++] = arr[i];
        }
    }

    printf("New array:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d\t", temp[i]);
    }
}