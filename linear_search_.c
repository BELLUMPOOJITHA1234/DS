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
    linearsearch(a,n);
    return 0;
}
int linearsearch(int a[],int n)
{
    int key,i;
    scanf("%d",&key);
    for(i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            printf("%d is found at %d index",key,i);
        }
        else
        {
            printf("%d is not found in the given list",key);
        }
    }
    
}