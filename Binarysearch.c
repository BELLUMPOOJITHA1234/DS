#include<stdio.h>
int main()
{
    int n,i;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    binary(a,n);
    return 0;
}
int binary(int a[],int n)
{
    int k;
    scanf("%d",&k);
    int s=0;
    int e=n-1;
    int m;
    while(s<=e)
    {
        m=(s+e)/2;
        if(k==a[m])
        {
            printf("Found at %d",m);
            break;
        }
        else if(k<a[m])
        {
            e=m-1;
        }
        else if(k>a[m])
        {
            s=m+1;
        }
    }
    
}