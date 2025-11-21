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
	int t,r;
	scanf("%d",&t);
	r=linearsearch(a,n,t,0);
	if(r==-1)
	printf("Not found");
	else
	printf("Found");
	return 0;
}
int linearsearch(int a[],int n,int t,int index)
{
	int i;
	for(i=0;i<n;i++)
	{
		if(index==n)
		return -1;
		if(a[index]==t)
		return index;
	}
	return linearsearch(a,n,t,index+1);
}