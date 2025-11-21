#include<stdio.h>
#include<stdlib.h>
#define size 50
int stack[size],n,i,top=-1;
int main()
{
    char ex[50];
    scanf("%[^\n]s",ex);
    printf("Evaluated Expression:%d",ev(ex));
}
int ev(char *ex)
{
    for(i=0;ex[i]!='\0';i++)
    {
        if(isdigit(ex[i]))
        {
            push(ex[i]-'0');
        }
        else
        {
            int a=pop();
            int b=pop();
            switch(ex[i])
            {
                case '+':
                push(a+b);
                break;
                case '-':
                push(a-b);
                break;
                case '*':
                push(a*b);
                break;
                case '/':
                push(a/b);
                break;
                default:
                exit(0);
                break;
            }
        }
    }
    return pop();
}
int push(int n)
{
    if(top>=size-1)
    {
        printf("Stack is overflowed\n");
    }
    else
    {
        ++top;
        stack[top]=n;
    }
}
int pop()
{
    return stack[top--];
}