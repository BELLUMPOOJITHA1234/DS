#include<stdio.h>
#include<string.h>
#define max 100
int stack[max],top=-1;
void push(int n)
{
	if(top>=max-1)
	printf("stack is overflow\n");
	else
	{
		++top;
		stack[top]=n;
	}
}
int pop()
{
	if(top<0)
	printf("stack is underflow\n");
	else
	{
		return stack[top--];
	}
}
int eva(char *exp)
{
	int i;
	for(i=0;exp[i]!='\0';i++)
	{
		char ch = exp[i];
		if(isdigit(ch))
		push(ch-'0');
		else
		{
			int val2=pop();
			int val1=pop();
			switch(ch)
			{
				case '+':push(val1+val2);break;
				case '-':push(val1-val2);break;
				case '*':push(val1*val2);break;
				case '/':push(val1/val2);break;
				default:printf("enter vaild operation\n");
				exit(0);
			}
		}
	}
	return pop();
}
int main()
{
	char exp[20];
	scanf("%[^\n]s",exp);
	printf("evalution of postfix %d",eva(exp));
	return 0;
}