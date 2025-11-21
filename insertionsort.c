#include<stdio.h>
int main()
{
    int n,i,k;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    insertionsort(a,n,k);
    return 0;
}
int insertionsort(int a[],int n,int k)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        k=a[i];
        j=i-1;
        while(k<a[j]&&j>=0)
        {
            a[j+1]=a[j];
            j--;
        }
    }
    print(a,n,i);
}
int print(int a[],int n,int i)
{
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}
