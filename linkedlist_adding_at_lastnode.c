#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node* Next;
};
int main()
{
    int n,i,value;
    scanf("%d",&n);
    struct Node* Head = (struct Node*)malloc(sizeof(struct Node));
    struct Node* Temp = Head;
    
    //creating dynamic linked list
    for(i=0;i<n;i++)
    {
        scanf("%d",&value);
        struct Node* NewNode = (struct Node*)malloc(sizeof(struct Node));
        NewNode->data = value;
        NewNode->Next = NULL;
        Temp->Next = NewNode;
        Temp = Temp->Next;
    }
    Head = Head->Next;
    
//    adding node at last
    
    Temp = Head;
    while(Temp->Next != NULL){
        Temp = Temp->Next;
    }
    scanf("%d",&value);
    struct Node* NewNode = (struct Node*)malloc(sizeof(struct Node));
    NewNode->data = value;
    NewNode->Next = NULL;
    Temp->Next = NewNode;


    
    //printing linked list
    Temp = Head;
    while(Temp){
        printf("%d ",Temp->data);
        Temp = Temp->Next;
    }
    return 0;
}