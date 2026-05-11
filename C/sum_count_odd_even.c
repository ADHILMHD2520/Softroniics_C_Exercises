#include<stdio.h>
void main(){
    int arr[]={
        1,2,3,10,15,6,7,8,96
    };
    int n=sizeof(arr) / sizeof(arr[0]);
    int sum_evn=0,sum_odd=0;
    int counteven=0,countodd=0;
    for (int i = 0; i < n; i++)
    {
        /* code */
        if(arr[i]%2==0){
            sum_evn+=arr[i];
            counteven++;

        }
        else{
            sum_odd+=arr[i];
            countodd++;
        }
    }
    printf("sum of even no.s =%d\n",sum_evn);
    printf("sum of odd no.s =%d",sum_odd);

    printf("\n count of even no.s is %d",counteven);
    printf("\n count of odd no.s is %d",countodd);
    
}