#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n,i,s;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    divide(a,0,n-1);
    for(s=0;s<n;s++)
    {
        printf("%d ",a[s]);
    }
}
void divide(int a[],int start,int end)
{
    if(start<end)
    {
        int mid=(start+end)/2;
        divide(a,start,mid);
        divide(a,mid+1,end);
        solve(a,start,mid,end);
    }
}
void solve(int a[],int start,int mid,int end)
{
    int s1=mid-start+1;
    int s2=end-mid;
    int a1[s1];
    int a2[s2];
    int i,j,k=0;
    for(i=start;i<=mid;i++)
    {
        a1[k]=a[i];
        k++;
    }
    k=0;
    for(j=mid+1;j<=end;j++)
    {
        a2[k]=a[j];
        k++;
    }
    int ans[s1+s2];
    i=0,j=0,k=0;
    while(i<s1&&j<s2)
    {
        if(a1[i]<a2[j])
        {
            ans[k]=a1[i];
            i++;
            k++;
        }
        else{
            ans[k]=a2[j];
            j++;
            k++;
        }
    }
    if(i<s1)
    {
        while(i<s1)
        {
            ans[k]=a1[i];
            i++;
            k++;
        }
    }
    if(j<s2)
    {
        while(j<s2)
        {
            ans[k]=a2[j];
            j++;
            k++;
        }
    }
    k=start;
    for(i=0;i<s1+s2;i++)
    {
        a[k]=ans[i];
        k++;
    }
}