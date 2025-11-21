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
    selectionsort(a,n);
    return 0;
}
int selectionsort(int a[],int n)
{
    int i,j,b;
    for(i=0;i<n;i++)
    {
        b=i;
        for(j=i+1;j<n;j++)
        {
           if(a[j]<a[b])
           {
                b=j;
           }
           int temp=a[i];
           a[i]=a[b];
           a[b]=temp;
        }
    }
    output(a,n);
}
int output(int a[],int n)
{
    int i;
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}