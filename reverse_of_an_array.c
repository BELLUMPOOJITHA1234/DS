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
    reverse(a,n);
    return 0;
}
int reverse(int a[],int n)
{
    int s=0;
    int e=n-1;
    int i;
    while(s<e)
    {
        int temp=a[s];
        a[s]=a[e];
        a[e]=temp;
        s++;
        e--;
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}