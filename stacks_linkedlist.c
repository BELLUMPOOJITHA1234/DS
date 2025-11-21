#include<stdio.h>
#include<stdlib.h>
struct Node{
    int Data;                                                                   //creating the node
    struct Node* Next;
};
void Push(struct Node**Top,int value){
    struct Node* NewNode = (struct Node*)malloc(sizeof(struct Node));
    NewNode->Data = value;                                              //Pushing the elements
    NewNode->Next = *Top;
    *Top = NewNode;
}
void Pop(struct Node**Top){
    if(*Top == NULL){
        printf("Stck is underFlowed");                         //Poping the elements
        return;
    }
    struct Node* temp = *Top;
    *Top = (*Top)->Next;
    free(temp);
}
void Display(struct Node** Top){
    while(*Top != NULL){
        printf("%d ",(*Top)->Data);                 //Displaying the elements
        *Top = (*Top)->Next;
    }
}
int main()
{
    struct Node* Top = NULL;
    Push(&Top,100);
    Push(&Top,200);
    Pop(&Top);
    Pop(&Top);
    Pop(&Top);
    Display(&Top);
}