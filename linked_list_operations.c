#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node* next;
};

struct node* createNode(int value){
    struct node* newnode=(struct node*)malloc(sizeof(struct node));
    newnode->data=value;
    newnode->next=NULL;
    return newnode;
}
void linkedlistTraversal(struct node * ptr){
    while(ptr!=NULL){
        printf("LL Element: %d\n",ptr->data);
        ptr=ptr->next;
    }
}


int main(){
    struct node * head = createNode(10);
    struct node * second = createNode(20);
    struct node * third = createNode(30);
    struct node * fourth = createNode(40);
    struct node * fifth = createNode(50);
    struct node * sixth = createNode(60);
    
    head->next=second;
    second->next=third;
    third->next=fourth;
    fourth->next=fifth;
    fifth->next=sixth;
    sixth->next=NULL;
    printf("linked list:");
    linkedlistTraversal(head);
    
    return 0;

}