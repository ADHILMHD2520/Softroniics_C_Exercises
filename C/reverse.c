    #include <stdio.h>
    void main()
    {
        int arr[] = {
            1, 2, 3, 10, 15, 6, 7, 8, 96};
        int n = sizeof(arr) / sizeof(arr[0]);
        int sum_evn = 0, sum_odd = 0;
        printf("\ncorrect order is ");
        for (int i = 0; i < n; i++)
        {
            /* code */
            printf("%d\t", arr[i]);
        }
        printf("\nreverse order is ");

        for (int i = n-1; i >=0; i--)
        {
            /* code */
            printf("%d\t", arr[i]);

        }
        
    }