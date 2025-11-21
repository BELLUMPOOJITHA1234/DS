#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
    struct node*prev;
};
int main()
{
    int n,i,x;
    struct node*head=(struct node*)malloc(sizeof (struct node));
    head->prev=NULL;
    struct node *temp=head;
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&x);
        struct node*newnode=(struct node*)malloc(sizeof(struct node));
        newnode->data=x;
        newnode->next=NULL;
        temp->next=newnode; 
        newnode->prev=temp;
        temp=temp->next;
    }
    head=head->next;
    head->prev=NULL;
    temp=head;
    while(temp)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }

}