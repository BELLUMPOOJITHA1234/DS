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
        printf("1.head\n2.tail\n3.position\n4.display\n");
        scanf("%d",&n);
        switch(n)
        {
            case 1:
            scanf("%d",&a);
            insert(a);
            break;
            case 2:
            scanf("%d",&a);
            tail(a);
            break;
            case 3:
            printf("Position:");
            scanf("%d",&b);
            printf("element:");
            scanf("%d",&a);
            position(b,a);
            break;
            case 4:
            display();
            break;
            default:
            printf("Thank you\n");
            exit(0);
        }
    }
}
struct node* create(int a)
{
    struct node *nn=(struct node*)malloc(sizeof(struct node));
    nn->data=a;
    nn->next=NULL;
    return nn;
}
int insert(int a)
{
    struct node *new=create(a);
    if(head==NULL)
    {
        head=new;
    }
    else{
        new->next=head;
        head=new;
    }
}
int tail(int a)
{
    struct node *new=create(a);
    if(head==NULL)
    {
        head=new;
    }
    else{
        struct node *temp=head;
        while(temp->next!=NULL)
        {
            temp=temp->next;
        }
        temp->next=new;
    }
}
int position(int b,int a)
{
    struct node *new=create(a);
    if(head==NULL||b==0)
    {
        new->next=head;
        head=new;
    }
    else{
        struct node *temp=head;
        while(b>1&&temp->next!=NULL)
        {
            temp=temp->next;
            b--;
        }
        new->next=temp->next;
        temp->next=new;
    }
}
int display()
{
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
    }
    printf("\n");
}
