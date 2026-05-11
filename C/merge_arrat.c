
#include <stdio.h>

void main()
{
    int n1, n2;

    printf("Enter size of first array: ");
    scanf("%d", &n1);

    int arr1[n1];

    printf("Enter first array elements:\n");
    for(int i = 0; i < n1; i++)
    {
        scanf("%d", &arr1[i]);
    }

    printf("Enter size of second array: ");
    scanf("%d", &n2);

    int arr2[n2];

    printf("Enter second array elements:\n");
    for(int i = 0; i < n2; i++)
    {
        scanf("%d", &arr2[i]);
    }

    int merge[n1 + n2];

    for(int i = 0; i < n1; i++)
    {
        merge[i] = arr1[i];
    }

    for(int i = 0; i < n2; i++)
    {
        merge[n1 + i] = arr2[i];
    }

    int n = n1 + n2;

    for(int i = 0; i < n; i++)
    {
        for(int j = i + 1; j < n; j++)
        {
            if(merge[i] < merge[j])
            {
                int temp = merge[i];
                merge[i] = merge[j];
                merge[j] = temp;
            }
        }
    }

    printf("Merged descending array:\n");

    for(int i = 0; i < n; i++)
    {
        printf("%d\t", merge[i]);
    }
}