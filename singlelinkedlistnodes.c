#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *next;
};
struct node *head=NULL;
void insert_at_head(int val){
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
			newnode->next=head;
			head=newnode;
		}
}
void insert_at_tail(int val){
	struct node *newnode=(struct node *)malloc(sizeof(struct node));
	newnode->data=val;
	newnode->next=NULL;
	if(head==NULL){
		head=newnode;
	}
	else{
		struct node *temp=head;
		while(temp->next!=NULL){
			temp=temp->next;
		}
		temp->next=newnode;
	}
}
void display(){
	struct node *temp=head;
	if(temp==NULL){
		printf("no linked list\n");
	}
	else{
		while(temp!=NULL){
			printf("%d ",temp->data);
			temp=temp->next;
		}
		printf("\n");
	}
}
void delete_at_head(){
	if(head==NULL){
		printf("no linked list present\n");
	}
	else{
		struct node *del=head;
		printf("The deleted value is : %d\n",head->data);
		head=head->next;
		free(del);
	}
}
void delete_at_tail(){
	struct node *temp=head;
	if(head==NULL){
		printf("no linked list present\n");
	}
	else{
		while(temp->next->next!=NULL){
			temp=temp->next;
		}
		printf("%d is deleted\n",temp->next->data);
		temp->next=NULL;
	}
}
void search(int key){
	struct node *temp=head;
	int c=0;
	while(temp!=NULL){
		if(temp->data==key){
			c++;
		}
		temp=temp->next;
	}
	if(c!=0){
		printf("yes\n");
	}
	else{
		printf("no\n");
	}
}
int count(){
	int c=0;
	struct node *temp=head;
	while(temp!=NULL){
		c++;
		temp=temp->next;
	}
	return c;
}
int main(){
	int ch;
	while(1){
		printf("1.insert at head\n2.insert at tail\n3.display\n4.delete at head\n5.delete at tail\n6.search\n7.no of nodes\n");
		scanf("%d",&ch);
		if(ch==1){
			int val;
			scanf("%d",&val);
			insert_at_head(val);
		}
		else if(ch==2){
			int val;
			scanf("%d",&val);
			insert_at_tail(val);
		}
		else if(ch==3){
			display();
		}
		else if(ch==4){
			delete_at_head();
		}
		else if(ch==5){
			delete_at_tail();
		}
		else if(ch==6){
			int key;
			scanf("%d",&key);
			search(key);
		}
		else if(ch==7){
			int res=count();
			printf("no of nodes are %d\n",res);
		}
		else{
			printf("thank you\n");
			break;
		}
	}
	return 0;
}