#include<stdio.h>
int stack[10000],size,top=-1;

void push(int val){ 
if(top==size-1){ 
printf("you cannot enter an element as the stack is full !!\n"); 
  return; 
 } 
 stack[++top]=val; 
}
void pop()
{
	if(top==-1){
		printf("No element to delete\n");
		return;
	}
	printf("deleted element %d ",stack[top]);
	stack[--top];
	
}
void display()
{
	if(top==-1){
		printf("Stack is underflow/ empty\n");
		return;
	}
	int i;
	for(i=top;i>=0;i--){
		printf("%d ",stack[i]);
	}
}
void peek()
{
	if (top==-1){
		printf("stack is empty\n");
		return;
	}
	printf("The element that is currently on top is : %d\n",stack[top]);
}
int main(){
	printf("Enter the max number of elements stack can hold:\n");
	scanf("%d",&size);
	int ch;
	while(1){
	    printf("Enter\n1.push\n2.pop.\n3.display\n4.peek\nany other to exit\n");
	scanf("%d",&ch);
	if(ch==1)
	{
		int val;
		printf("Enter an element to push into the stack: \n");
		scanf("%d",&val);
		push(val);
	}
	else if(ch==2)
	{
		pop();	
	}
	else if(ch==3)
	{
	 display();
	}
	else if(ch==4)
	{
		peek();	
	}
	}
	
}