
#include <stdio.h>

void main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], even[n], odd[n];
    int e = 0, o = 0;

    printf("Enter array:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        if(arr[i] % 2 == 0)
        {
            even[e++] = arr[i];
        }
        else
        {
            odd[o++] = arr[i];
        }
    }

    printf("Even array:\n");

    for(int i = 0; i < e; i++)
    {
        printf("%d\t", even[i]);
    }

    printf("\nOdd array:\n");

    for(int i = 0; i < o; i++)
    {
        printf("%d\t", odd[i]);
    }
}