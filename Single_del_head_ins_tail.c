#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* next;
};
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}
void insertAtTail(struct Node** head, int data) {
    struct Node* newNode = createNode(data);
    if (*head == NULL) {
        *head = newNode;
        printf("Inserted %d at the tail.\n", data);
        return;
    }
    struct Node* current = *head;
    while (current->next != NULL) {
        current = current->next;
    }
    current->next = newNode;
    printf("Inserted %d at the tail.\n", data);
}
void deleteAtHead(struct Node** head) {
    if (*head == NULL) {
        printf("Linked list is empty. Cannot delete from head.\n");
        return;
    }
    struct Node* temp = *head;
    *head = (*head)->next;
    int deletedData = temp->data;
    free(temp);
    printf("Deleted %d from the head.\n", deletedData);
}
void displayList(struct Node* head) {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }
    printf("Linked list elements: ");
    struct Node* current = head;
    while (current != NULL) {
        printf("%d", current->data);
        if (current->next != NULL) {
            printf(" -> ");
        }
        current = current->next;
    }
    printf("\n");
}
int main() {
    struct Node* head = NULL;
    insertAtTail(&head, 10);
    insertAtTail(&head, 20);
    insertAtTail(&head, 30);
    displayList(head);
    deleteAtHead(&head);
    displayList(head);
    deleteAtHead(&head);
    displayList(head);
    deleteAtHead(&head);
    displayList(head);
    return 0;
}