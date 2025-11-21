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
    int b=a[0];
    for(i=0;i<n;i++)
    {
        if(b>a[i])
        {
            b=a[i];
        }
    }
    printf("Lowest value:%d",b);
}