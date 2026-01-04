#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* prev;
    struct Node* next;
};

// Create a new node
struct Node* createNode(int data) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->prev = newNode;
    newNode->next = newNode;
    return newNode;
}

// Traverse forward
void traverse(struct Node* head) {
    if (head == NULL) {
        printf("CDLL is empty!\n");
        return;
    }
    struct Node* temp = head;
    printf("CDLL (forward): ");
    do {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    } while (temp != head);
    printf("(head)\n");
}

// Insert at beginning
struct Node* insertAtBeginning(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    if (head == NULL) return newNode;

    struct Node* last = head->prev;

    newNode->next = head;
    newNode->prev = last;
    last->next = newNode;
    head->prev = newNode;

    return newNode; // new head
}

// Insert at end
struct Node* insertAtEnd(struct Node* head, int data) {
    struct Node* newNode = createNode(data);
    if (head == NULL) return newNode;

    struct Node* last = head->prev;

    newNode->next = head;
    newNode->prev = last;
    last->next = newNode;
    head->prev = newNode;

    return head;
}

// Insert at index (0-based)
struct Node* insertAtIndex(struct Node* head, int data, int index) {
    if (index == 0) return insertAtBeginning(head, data);

    struct Node* temp = head;
    for (int i = 0; i < index - 1; i++) {
        temp = temp->next;
        if (temp == head) {
            printf("Invalid index!\n");
            return head;
        }
    }
    struct Node* newNode = createNode(data);
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
    temp->next = newNode;

    return head;
}

// Delete at beginning
struct Node* deleteAtBeginning(struct Node* head) {
    if (head == NULL) return NULL;
    if (head->next == head) { // only one node
        free(head);
        return NULL;
    }

    struct Node* last = head->prev;
    struct Node* newHead = head->next;

    last->next = newHead;
    newHead->prev = last;

    free(head);
    return newHead;
}

// Delete at end
struct Node* deleteAtEnd(struct Node* head) {
    if (head == NULL) return NULL;
    if (head->next == head) {
        free(head);
        return NULL;
    }

    struct Node* last = head->prev;
    struct Node* secondLast = last->prev;

    secondLast->next = head;
    head->prev = secondLast;

    free(last);
    return head;
}

// Delete at index (0-based)
struct Node* deleteAtIndex(struct Node* head, int index) {
    if (head == NULL) return NULL;
    if (index == 0) return deleteAtBeginning(head);

    struct Node* temp = head;
    for (int i = 0; i < index; i++) {
        temp = temp->next;
        if (temp == head) {
            printf("Invalid index!\n");
            return head;
        }
    }

    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);

    return head;
}

// Main function
int main() {
    struct Node* head = NULL;

    // Insertion
    head = insertAtBeginning(head, 10);
    head = insertAtEnd(head, 20);
    head = insertAtEnd(head, 30);
    head = insertAtIndex(head, 15, 1); // 10 <-> 15 <-> 20 <-> 30
    traverse(head);

    // Deletion
    head = deleteAtBeginning(head); // delete 10
    traverse(head);

    head = deleteAtEnd(head); // delete 30
    traverse(head);

    head = deleteAtIndex(head, 1); // delete 20
    traverse(head);

    return 0;
}
