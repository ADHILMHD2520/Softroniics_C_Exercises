#include <stdio.h>
void main()
{
    int n;
    printf("\nenter size of array\n");
    scanf("%d", &n);
    int arr[n],b[n];
    printf("enter array\n");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("\nentered array\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }

    printf("\ncopied array\n");
    for (int i = 0; i < n; i++)
    {
        /* code */
        b[i] = arr[i];
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", b[i]);
    }

    printf("\n reversed array\n");
    for(int i=n-1;i>=0;i--){
        printf("%d\t", b[i]);

    }
}

