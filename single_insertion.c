#include <stdio.h>
#include <stdlib.h>
struct node
{
	int data;
	struct node *next;
};
struct node *head = NULL;
struct node *create_new_node(int val)
{
	struct node *new_node = (struct node *)malloc(sizeof(struct node));
	new_node->data = val;
	new_node->next = NULL;
	return new_node;
}
void insert_at_head(int val)
{
	struct node *newnode = create_new_node(val);
	if (head == NULL)
	{
		head = newnode;
	}
	else
	{
		newnode->next = head;
		head = newnode;
	}
}
void insert_at_tail(int val)
{
	struct node *newnode = create_new_node(val);
	if (head == NULL)
	{
		head = newnode;
	}
	else
	{
		struct node *temp = head;
		while (temp->next != NULL) {
			temp = temp->next; 
		}
		temp->next = newnode;
	}
}
void insert_at_pos(int pos, int val)
{
	struct node *new_node = create_new_node(val);	
	if(head==NULL || pos==0)
	{
		new_node->next=head;
		head=new_node;
	}
	else{
	struct node *temp = head;
	while (pos > 1&& temp->next!=NULL)
	{
		temp = temp->next;
		pos--;	
	}
	new_node->next = temp->next;
	temp->next = new_node;
    }             
}
void display()
{
	struct node *temp = head;
	if (head == NULL)
	{
		printf("No nodes to display\n");
	}
	else
	{
		while (temp != NULL)
		{
			printf("%d ", temp->data);
			temp = temp->next;
		}
		printf("\n");
	}
}
int main()
{
	int ch;
	while (1)
	{
		printf("Enter\n1. Insert at head\n2. Insert at tail\n3. Display\n4. Inserat at position\nAny other to exit:\n");
		scanf("%d", &ch);
		if (ch == 1)
		{
			int val;
			printf("Enter a value to insert: ");
			scanf("%d", &val);
			insert_at_head(val);
		}
		else if (ch == 2)
		{
			int val;
			printf("Enter a value to insert: ");
			scanf("%d", &val);
			insert_at_tail(val);
		}
		else if (ch == 3)
		{
			display();	
		}
		else if (ch == 4)
		{
			int val, pos;
			printf("Enter a position to insert: ");
			scanf("%d", &pos);
			printf("Enter a value to create a node for insertion: ");
			scanf("%d", &val);
			insert_at_pos(pos, val);	
		}
		else
		{
			printf("Thank You\n");
			break;	
		}
	}
}