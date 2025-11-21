#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
struct node *head = NULL;
struct node *create_new_node(int val) {
    struct node *new_node = (struct node *)malloc(sizeof(struct node));
    new_node->data = val;
    new_node->next = NULL;
    return new_node;
}
void insert_at_head(int val) {
    struct node *newnode = create_new_node(val);
    if (head == NULL) {
        head = newnode;
    } else {
        newnode->next = head;
        head = newnode;
    }
}
void delete_at_head() {
    if (head == NULL) {
        printf("No nodes to delete\n");
    } else {
        struct node *del_node = head;
        printf("%d is deleted\n", head->data);
        head = head->next;
        free(del_node);
    }
}
void delete_at_tail() {
    if (head == NULL) {
        printf("No nodes to delete\n");
    } else if (head->next == NULL) {
        printf("%d is deleted\n", head->data);
        free(head);
        head = NULL;	
    } else {
        struct node *temp = head;
        while (temp->next->next != NULL) {
            temp = temp->next;
        }
        printf("%d is deleted\n", temp->next->data);
        free(temp->next);
        temp->next = NULL;
    }
}
void delete_at_pos(int pos) {
    if (head == NULL) {
        printf("No nodes to delete\n");
        return;
    }
    if (pos == 0) {
        delete_at_head();
        return;
    }
    struct node *temp = head;
    struct node *prev = NULL;
    for (int i = 0; i < pos; i++) {
        prev = temp;
        temp = temp->next;
        if (temp == NULL) {
            printf("Position out of bounds\n");
            return;
        }
    }
    printf("%d is deleted\n", temp->data);
    prev->next = temp->next; 
    free(temp);
}
int main() {
    int ch;
    while (1) {
        printf("Enter\n1. Insert at head\n2.Delete at head\n3.Delete at tail\n4. Delete at position\nAny other to exit:\n");
        scanf("%d", &ch);
        if (ch == 1) {
            int val;
            printf("Enter a value to insert: ");
            scanf("%d", &val);
            insert_at_head(val);
        }
        
         else if (ch == 2) {
            delete_at_head();
        } else if (ch == 3) {
            delete_at_tail();	
        } else if (ch == 4) {
            int pos;
            printf("Enter position to delete: ");
            scanf("%d", &pos);
            delete_at_pos(pos);
        } else {
            printf("Thank You\n");
            break;	
        }
    }
    return 0;
}