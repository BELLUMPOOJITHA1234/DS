#include<stdio.h>
int main()
{
	FILE *ptr;
	ptr=fopen("Exmaple.txt","a+");
	printf("%d before adding\n",ftell(ptr));
	fseek(ptr,-2,SEEK_SET);
	fputs("Santhosh",ptr);
	printf("%d after adding\n",ftell(ptr));
}
