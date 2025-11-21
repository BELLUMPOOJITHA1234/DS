#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};
int main()
{
    struct node* node1=(struct node*)malloc(sizeof(struct node));
    node1->data=100;
    node1->next=NULL;
    struct node* node2=(struct node*)malloc(sizeof(struct node));
   node2->data=200;
   node2->next=NULL;
   node1->next=node2;
   printf("%d %d\n",node1->data,node2->data);
   printf("%d \n%d",node1->next,node2);
}