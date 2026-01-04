#include <stdio.h>
#include <stdlib.h>

// Define Node
struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = NULL;
    newNode->next = NULL;
    return newNode;
}

// Traverse forward
void traverse(struct Node* head) {
    struct Node* temp = head;
    printf("DLL: ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Insertion at beginning
struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    newNode->next = head;
    if (head != NULL) {
        head->prev = newNode;
    }
    return newNode; // new head
}

// Insertion at end
struct Node* insertAtEnd(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    if (head == NULL) {
        return newNode;
    }
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
    newNode->prev = temp;
    return head;
}

// Insertion at given index (0-based)
struct Node* insertAtIndex(struct Node* head, int data, int index) {
    if (index == 0) return insertAtBeginning(head, data);

    struct Node* temp = head;
    for (int i = 0; i < index - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid index!\n");
        return head;
    }

    struct Node* newNode = createNode(data);
    newNode->next = temp->next;
    newNode->prev = temp;
    if (temp->next != NULL) {
        temp->next->prev = newNode;
    }
    temp->next = newNode;
    return head;
}

// Deletion at beginning
struct Node* deleteAtBeginning(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    head = head->next;
    if (head != NULL) {
        head->prev = NULL;
    }
    free(temp);
    return head;
}

// Deletion at end
struct Node* deleteAtEnd(struct Node* head) {
    if (head == NULL) return NULL;
    struct Node* temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    if (temp->prev != NULL) {
        temp->prev->next = NULL;
    } else {
        head = NULL; // only one node
    }
    free(temp);
    return head;
}

// Deletion at given index (0-based)
struct Node* deleteAtIndex(struct Node* head, int index) {
    if (head == NULL) return NULL;
    if (index == 0) return deleteAtBeginning(head);

    struct Node* temp = head;
    for (int i = 0; i < index && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid index!\n");
        return head;
    }
    if (temp->prev != NULL) {
        temp->prev->next = temp->next;
    }
    if (temp->next != NULL) {
        temp->next->prev = temp->prev;
    }
    free(temp);
    return head;
}

// Main
int main() {
    struct Node* head = NULL;

    // Insert elements
    head = insertAtBeginning(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);
    head = insertAtIndex(head, 15, 1); // 10 <-> 15 <-> 20 <-> 30
    traverse(head);

    // Delete elements
    head = deleteAtBeginning(head); // delete 10
    traverse(head);

    head = deleteAtEnd(head); // delete 30
    traverse(head);

    head = deleteAtIndex(head, 1); // delete 20
    traverse(head);

    return 0;
}
