#include<stdio.h>
int main()
{
	int n,i,t;
	scanf("%d",&n);
	int a[n];
	int r;
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter key element: ");
	scanf("%d",&t);
	r=bs(a,n,0,n-1,t);
	if(r==-1)
	{
		printf("Not found");
	}
	else
	{
		printf("Element found at %d index",r);
	}
}
int bs(int a[],int n,int left,int right,int t)
{
	if(left>right)
	return -1;
	int m;
	m=left+(right-left)/2;
	if(a[m]==t)
	return m;
	else if(a[m]>t)
	return bs(a,n,left,m-1,t);
	else
	return bs(a,n,m+1,right,t);
}