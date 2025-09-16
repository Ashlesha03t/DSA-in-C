#include <stdio.h>
#include <stdlib.h>

#define MAX_NODES 50

struct node {
    int data;
    struct node *next;
};

struct node nodes[MAX_NODES];  // Pre-allocated nodes
int used[MAX_NODES] = {0};     // Track used nodes
struct node *head = NULL;

// Get a free node from the array
struct node* getNode(int value) {
    for(int i = 0; i < MAX_NODES; i++) {
        if(!used[i]) {
            used[i] = 1;
            nodes[i].data = value;
            nodes[i].next = NULL;
            return &nodes[i];
        }
    }
    return NULL; // No free node
}

// Free a node (mark it unused)
void freeNode(struct node* n) {
    for(int i = 0; i < MAX_NODES; i++) {
        if(&nodes[i] == n) {
            used[i] = 0;
            return;
        }
    }
}

// Create and add node at end
void insertEnd(int value) {
    struct node *newNode = getNode(value);
    if(newNode == NULL) {
        printf("Memory full, cannot insert.\n");
        return;
    }

    if(head == NULL) {
        head = newNode;
        return;
    }
    struct node *temp = head;
    while(temp->next != NULL) temp = temp->next;
    temp->next = newNode;
}

// Delete node by value
void deleteNode(int value) {
    struct node *temp = head, *prev = NULL;
    while(temp != NULL && temp->data != value) {
        prev = temp;
        temp = temp->next;
    }
    if(temp == NULL) {
        printf("Value not found.\n");
        return;
    }
    if(prev == NULL) head = head->next;
    else prev->next = temp->next;

    freeNode(temp);
    printf("Deleted %d\n", value);
}

// Display list
void display() {
    struct node *temp = head;
    if(temp == NULL) {
        printf("List is empty.\n");
        return;
    }
    printf("Linked List: ");
    while(temp != NULL) {
        printf("%d", temp->data);
        if(temp->next != NULL) printf(" -> ");
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    int choice, value;
    while(1) {
        printf("\n1.Insert 2.Delete 3.Display 4.Exit\nEnter choice: ");
        scanf("%d",&choice);
        if(choice == 1) {
            printf("Enter value to insert: ");
            scanf("%d",&value);
            insertEnd(value);
        } else if(choice == 2) {
            printf("Enter value to delete: ");
            scanf("%d",&value);
            deleteNode(value);
        } else if(choice == 3) {
            display();
        } else if(choice == 4) {
            printf("Exiting...\n");
            break;
        } else {
            printf("Invalid choice!\n");
        }
    }
    return 0;
}
