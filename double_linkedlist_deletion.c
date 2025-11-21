#include<stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node* next;
    struct node* prev;
};
struct node* deleteNode(struct node* head, int key) 
{
    struct node* current = head;
    if (current != NULL && current->data == key) 
    {
        head = current->next;
        if (head != NULL)
            head->prev = NULL;
        free(current);
        return head;
    }
    while (current != NULL && current->data != key)
        current = current->next;
    if (current == NULL)
        return head;
    if (current->prev != NULL)
        current->prev->next = current->next;
    if (current->next != NULL)
        current->next->prev = current->prev;
    free(current);
    return head;
}
void displayList(struct node* head) 
{
    struct node* temp = head;
    while (temp != NULL) 
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
struct node* createNode(int data) 
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}
struct node* insertEnd(struct node* head, int data) 
{
    struct node* newNode = createNode(data);
    if (head == NULL)
        return newNode;
    struct node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
    newNode->prev = temp;
    return head;
}
int main() 
{
    struct node* head = NULL;
    int n, i, x, deleteVal;
    scanf("%d", &n);
    for (i = 0; i < n; i++) 
    {
        scanf("%d", &x);
        head = insertEnd(head, x);
    }
    displayList(head);
    scanf("%d", &deleteVal);
    head = deleteNode(head, deleteVal);
    displayList(head);
    struct node* current = head;
    struct node* nextNode;
    while (current != NULL) 
    {
        nextNode = current->next;
        free(current);
        current = nextNode;
    }
    return 0;
}