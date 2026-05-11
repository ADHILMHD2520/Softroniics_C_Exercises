#include <stdio.h>
void main()
{
    int n;
    int arr[n];

    printf("n=");
    scanf("%d",&n);

    printf("enter n no.s");
    for (int i = 0; i < n; i++)
    {
        /* code */
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);
    }
}