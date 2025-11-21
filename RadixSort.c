#include<stdio.h>
void RadixSort(int arr[],int n,int exp)
{
    int Count[10] = {0};
    int i;
    for(i=0;i<n;i++)
    {
        int ans = (arr[i]/exp)%10;
        Count[ans]++;
    }
    for(i=1;i<10;i++){
        Count[i] += Count[i-1];
    }
    int output[n];
    for(i=n-1;i>=0;i--){
        int index = (arr[i]/exp) % 10;
        output[ Count[index] - 1] = arr[i];
        Count[index]--;
    }
    for(i=0;i<n;i++){
        arr[i] = output[i];
    }
}
int main()
{
    int n;
    scanf("%d",&n);
    int arr[n];
    int i;
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int max = -999999;
    for(i=0;i<n;i++)
    {
        if(arr[i] > max){
            max = arr[i];
        }
    }
    int exp;
    for(exp = 1; max/exp > 0; exp=exp*10){
        RadixSort(arr,n,exp);
    }
    for(i=0;i<n;i++) printf("%d ",arr[i]);    
}