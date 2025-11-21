#include<stdio.h>
int stack[10001],size,top=-1;
void push(int val){
	if(top==size-1){
		printf("stack is full\n");
		return;
	}
	stack[++top]=val;
}
void pop(){
	if(top==-1){
		return;
	}
	stack[--top];
}
void peek(){
	if(top==-1){
		return;
	}
	printf("%d\n",stack[top]);
}
void display(){
	int i;
	if(top==-1){
		printf("ntg to print\n");
		return;
	}
	for(i=top;i>=0;i--){
		printf("%d ",stack[i]);
	}
	
}
void is_empty(){
	if(top==-1){
		printf("stack is empty\n");
		return;
	}
}

void is_full(){
	if(top==size-1){
		printf("stack is full\n");
	}
}

int main(){
	int n;
	scanf("%d",&n);
	while(1){
		printf("Enter\n1.push\n2.pop.\n3.peek\n4.is_empty\n5.is_full\n6.display\nany other to exit\n");
		int ch;
		scanf("%d",&ch);
		if(ch==1){
		int val;
		scanf("%d",&val);
		push(val);
	   }
	   else if(ch==2){
	   	pop();
	   }
	   else if(ch==3){
	   	peek();
	   }
	   else if(ch==4){
	   	is_empty();
	   }
	   else if(ch==5){
	   	is_full();
	   }
	   else if(ch==6){
	   	display();
	   }
	   else{
	   	printf("thank you\n");
	   }
	} 
	
}