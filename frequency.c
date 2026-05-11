#include <stdio.h>
void main()
{
    int n;
    int count = 0, unique = 0;
    printf("entr size of array\n");
    scanf("%d", &n);
    int freq;
    int arr[n];
    int counnt = 0;

    printf("enter array\n");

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
    printf("\nwhich no.\n");
    scanf("%d", &freq);

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == freq)
        {
            count++;
            /* code */
        }
    }

    printf("\ncount of %d =%d", freq, count);

    for (int i = 0; i < n; i++)
    {
        int dupl = 0;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                counnt++;
                break;
                /* code */
            }
        }
        for (int i = 0; i < n; i++)
        {
            int dupl = 0;
            for (int j = 0; j < n; j++)
            {
                if (i != j && arr[i] == arr[j])
                {
                    dupl = 1;
                    break;
                }
            }

            if (dupl == 0)
            {
                unique++;
            }
        }
        printf("\nTotal duplicate elements = %d", count);
        printf("\nTotal unique elements = %d", unique);
    }
}