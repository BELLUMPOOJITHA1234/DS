#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
struct node *head=NULL;
int main()
{
    int n,a,b;
    while(1)
    {
        printf("1.head\n2.tail\n3.position\n4.display\n5.Insert\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
            del_head();
            break;
            case 2:
            tail();
            break;
            case 3:
            printf("Position:");
            scanf("%d",&b);
            position(b);
            break;
            case 4:
            display();
            break;
            case 5:
            scanf("%d",&a);
            insert(a);
            break;
            default:
            printf("Thank you\n");
            exit(0);
        }
    }
}
struct node *create(int a)
{
    struct node* n=(struct node *)malloc(sizeof(struct node));
    n->data=a;
    n->next=NULL;
    return n;
}
int insert(int a)
{
    struct node* new=create(a);
    if(head==NULL)
    {
        head=new;
    }
    else{
        new->next=head;
        head=new;
    }
}
int del_head()
{
    if(head==NULL)
    {
        printf("Noelements");
    }
    else
    {        head=head->next;
        free(head);
    }
}
int tail()
{
    if(head==NULL)
    {
        printf("noelements");
    }
    else if(head->next==NULL)
    {
        printf("%d is deleted",head->data);
        free(head);
        head->next=NULL;
    }
    else 
    {
        struct node* temp=head;
        while(temp->next->next!=NULL)
        {
            temp=temp->next;
        }
        printf("%d is deleted",temp->next->data);
        free(temp->data);
        temp->next==NULL;
    }
}
int position(int b)
{
    if(head==NULL)
    {
        printf("No elements");
    }
    if(b==0)
    {
        del_head();
    }
    else{
        int i;
        struct node* temp=head;
        struct node* prev=NULL;
        for(i=0;i<=b;i++)
        {
            prev=temp;
            temp=temp->next;
            if(temp==NULL)
            printf("Out of bounds\n");
        }
         printf("%d is deleted",temp->data);
    prev->next=temp->next;
    free(temp);
    }
   
}
