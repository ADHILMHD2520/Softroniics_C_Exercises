// 12. Separate prime and non-prime numbers

#include <stdio.h>

void main()
{
    int n;

    printf("Enter size: ");
    scanf("%d", &n);

    int arr[n], prime[n], nonprime[n];
    int p = 0, np = 0;

    printf("Enter array:\n");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    for(int i = 0; i < n; i++)
    {
        int num = arr[i];
        int isprime = 1;

        if(num <= 1)
        {
            isprime = 0;
        }
        else
        {
            for(int j = 2; j < num; j++)
            {
                if(num % j == 0)
                {
                    isprime = 0;
                    break;
                }
            }
        }

        if(isprime)
        {
            prime[p++] = num;
        }
        else
        {
            nonprime[np++] = num;
        }
    }

    printf("Prime array:\n");

    for(int i = 0; i < p; i++)
    {
        printf("%d\t", prime[i]);
    }

    printf("\nNon-prime array:\n");

    for(int i = 0; i < np; i++)
    {
        printf("%d\t", nonprime[i]);
    }
}