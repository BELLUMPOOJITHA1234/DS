#include<stdio.h>
int sort(int n,int ar[])
{
    int i,j,s,max,m;
   scanf("%d",&m);
    for(i=0;i<m;i++)
    { 
        max=0;
        for(j=0;j<n-i;j++)
        {
            if(ar[j]>ar[max])
            {
                max=j;
            }
        }
            int temp=ar[max];
            ar[max]=ar[n-i-1];
            ar[n-i-1]=temp;
    }
    for(s=0;s<n;s++)
    {
        printf("%d ",ar[s]);       
    } 
    printf("\n");
    printf("%d",ar[n-m]);

}
int main()
{
    int n,i;
    scanf("%d",&n);
    int ar[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&ar[i]);
    }
    sort(n,ar);
}