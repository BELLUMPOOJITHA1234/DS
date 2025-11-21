#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int arr[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int key;
    scanf("%d",&key);
    int start=0;
    int end=n-1;
    while(start<=end)
    {
        int mid=(start+end)/2;
        if(arr[mid]==key){
            printf("Element found at index %d",mid);
            return 0;
        }
        else if(arr[mid]>key){
            end=mid-1;
        }
        else 
        {
            start=mid+1;
        }
    return 0;
    }
}
