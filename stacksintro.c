#include<stdio.h>
int push(int value,int stack[],int top,int n)
{
    if(top==n-1)
    printf("Stack is overflowed");
    else{
        stack[top+1]=value;
        top=top+1;
    }
    return top;
}
int pop(int top,int stack[])
{
    if(top==-1)
    printf("Stack is underflowed");
    else
    {
        printf("popped:%d \n",stack[top]);
        top=top-1;
    }
    return top;
}
void display(int stack[],int top)
{
    int i=top;
    while(i!=-1)
    {
        printf("%d ",stack[i]);
        i=i-1;
    }
    printf("\n");
}
int main()
{
    int n;
    scanf("%d",&n);
    int stack[n];
    int top=-1;
    top=push(100,stack,top,n);
    top=push(200,stack,top,n);
    top=pop(top,stack);
    top=pop(top,stack);
    top=pop(top,stack);
    display(stack,top);
}