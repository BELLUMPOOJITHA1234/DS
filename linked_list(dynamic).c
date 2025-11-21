#include<stdio.h>
#include<stdlib.h>
struct Node 
{
    int data;
    struct Node*Next;
};
int main() 
{
    int N,i;
    scanf("%d",&N);
    struct Node* Head = (struct Node*)malloc(sizeof(struct Node));
    struct Node *Temp = Head;
    for(i = 0; i < N; i++) 
    {
        int value = 0;
        scanf("%d",&value);
        struct Node* NewNode = (struct Node*)malloc(sizeof(struct Node));
        NewNode->data = value;
        NewNode->Next = NULL;
        Temp->Next = NewNode;
        Temp = Temp->Next;
    }
    struct Node *Iterator = Head->Next;
    while(Iterator !=NULL) 
    {
        printf("%d ",Iterator->data);
        Iterator = Iterator->Next;
    }
    
    return 0;
}