#include<stdio.h>
#define size 5
int stack[size],n,top=-1,i;
void push()
{
    if(top==size-1)
    {
        printf("stack is overflow");
    }
    else
    {
        top++;
        printf("enter an element :");
        scanf("%d",&n);
        stack[top]=n;
    }
}
void pop()
{
    if(top==-1)
    {
        printf("stack is underflow");
    }
    else
    {
      n=stack[top];
      printf("delete an element %d",n);
      top--;
    }
}
void display()
{
    for(i=top;i>=0;i--)
    {
        printf("%d\n",stack[i]);
    }
}
int main()
{
    int a;
    while(1)
    {
        printf("1.push\n  2.pop\n 3.display\n");
        printf("enter  your choice\n");
        scanf("%d",&a);
        switch(a)
        {
            case 1:push();
            break;
            case 2:pop();
            break;
            case 3:display();
            break;
            case 4:
            exit(0);
            break;
            default:
            printf("invalid expression\n");
            break;
        }
    }
}