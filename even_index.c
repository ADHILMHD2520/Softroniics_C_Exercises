#include <stdio.h>
void main()
{
    int n;
    printf("entr size of array");
    scanf("%d", &n);
    int arr[n];

    printf("enter array");

    for (int i = 0; i < n; i++)
    {
        /* code */
        scanf("%d", &arr[i]);
    }
    printf("\nthe array is\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\nelements @ even indexes are\n");
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            /* code */
            printf("%d\t", arr[i]);
        }
    }
}