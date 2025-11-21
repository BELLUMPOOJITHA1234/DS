#include<stdio.h>
#include<math.h>
int main()
{
	int a,b,c;
	float s,A;
	printf("a,b,c\n");
	scanf("%d%d%d",&a,&b,&c);
	s=(a+b+c)/2.0;
	A=sqrt(s*(s-a)*(s-b)*(s-c));
	printf("A=%f",A);
	return 0;
}
