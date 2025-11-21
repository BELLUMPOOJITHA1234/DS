#include<stdio.h>
struct node{
	int data ;
	struct node* next;
};
int main(){
	struct Node node1, node2 , null;
	node1.data=10;
	node1.next=&node2;
	node2.data=20;
	node2.next=null;
	printf("%d \n",node1.data);
	printf("%d \n",node1.next->data);
	return 0;
	}
