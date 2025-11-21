#include<stdio.h>
void bubblesort(int ar[],int n)
{
    int k,i,j,count=0,temp,cycle;
    scanf("%d",&cycle);
    for(i=0;i<cycle;i++)
    {
        for(j=0;j<n-i-1;j++)
        {
            if(ar[j]>ar[j+1])
            {
                 temp=ar[j];
                ar[j]=ar[j+1];
                ar[j+1]=temp;
                count++;
            }            
        }
        for(k=0;k<n;k++)
        {
            printf("%d",ar[k]);
        }
        printf("\n");
        
    }
//    printf("Array is sorted in %d swaps \n",count);
//    printf("First element:%d\n",ar[0]);
//    printf("Last Element:%d\n",ar[n-1]);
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
    bubblesort(ar,n);
    

}