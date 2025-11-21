#include<stdio.h>
int main()
{
    int n,i,j,min;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    for(i=0;i<n;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(ar[j]<ar[min])
            {
                min=j;
            }
            int temp=ar[i];
            ar[i]=ar[min];
            ar[min]=temp;
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",ar[i]);
    }
}