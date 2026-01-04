#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

// Create new node
struct Node* createNode(int value) {
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

// Linked list traversal (also works for stack)
void linkedlistTraversal(struct Node* ptr) {
    while (ptr != NULL) {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
}

// Stack helper functions
int isEmpty(struct Node* top) {
    if(top == NULL){
        return 1;
    }else{
        return 0;
    }
}

int isFull(struct Node* top) {
    struct Node* p = (struct Node*)malloc(sizeof(struct Node));
    if (p == NULL){ 
    return 1;
    }else{
    free(p);   // free allocated memory
    return 0;
    }
}

// Push operation
struct Node* push(struct Node* top, int x) {
    if (isFull(top)) {
        printf("Stack Overflow\n");
    
    }
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = x;
    n->next = top;
    top=n;
    return n;   // new top
}

// Pop operation
int pop(struct Node** top) {
    if (isEmpty(*top)) {
        printf("Stack Underflow\n");
        return -1;
    }
    struct Node* n = *top;
    *top = (*top)->next;
    int x = n->data;
    free(n);
    return x;
}

// Main
int main() {
    struct Node* top = NULL;

    top = push(top, 10);
    top = push(top, 20);
    top = push(top, 30);

    printf("Stack elements:\n");
    linkedlistTraversal(top);

    printf("Popped: %d\n", pop(&top));
    printf("Popped: %d\n", pop(&top));

    printf("Stack after popping:\n");
    linkedlistTraversal(top);

    return 0;
}
