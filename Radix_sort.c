#include<stdio.h>
#include<stdlib.h>
int large(int a[], int n);
int digit(int l);
int radix(int a[],int n);
int main()
{
    int n,i,s;
    scanf("%d",&n);
    int a[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    radix(a,n);
    for(s=0;s<n;s++)
    {
        printf("%d ",a[s]);
    }
}
int radix(int a[],int n)
{
    int i,j,k,s,l;
    int d,div=1;
    int b[10][n],count[10],pos;
    l=large(a,n);
    d=digit(l);
    for(s=0;s<d;s++)
    {
        for(i=0;i<10;i++)
        {
            count[i]=0;
        }
        for(i=0;i<n;i++)
        {
            pos=(a[i]/div)%10;
            b[pos][count[pos]]=a[i];
            count[pos]++;
        }
        k=0;
        for(i=0;i<10;i++)
        {
            for(j=0;j<count[i];j++)
            {
                a[k]=b[i][j];
                k++;
            }
        }
        div=div*10;
    }
}
int large(int a[],int n)
{
    int i,l=a[0];
    for(i=1;i<n;i++)
    {
        if(a[i]>l)
        {
            l=a[i];
        }
    }
    return 1;
}
int digit(int l)
{
    int d=0;
    while(l!=0)
    {
        d++;
        l=l/10;
    }
    return d;

}