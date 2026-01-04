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

struct node* insertionFirst(struct node* head, int data){
    struct node * ptr=(struct node*)malloc(sizeof(struct node));
    if(ptr==NULL){
        printf("memory allocation failed");
        return head;
    }
    ptr->next=head;
    ptr->data=data;
    return head;
}
struct node* inertionatIndex(struct node* head, int data , int index){
    struct node * ptr=(struct node*)malloc(sizeof(struct node));
    struct node* x=head;
    int i=0;
    while(i!=index-1){
        x=x->next;
        i++;
    }
        ptr->data=data;
        ptr->next=x->next;
        x->next=ptr;

        return head;

}
struct node* insertionEnd(struct node * head, int data){
     struct node * ptr=(struct node*)malloc(sizeof(struct node));
     struct node* x=head;
     int i=0;
     while(x->next!=NULL){
        x=x->next;
     }
     ptr->data=data;
     x->next=ptr;
     ptr->next=NULL;
     return head;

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
    
    //linkedlistTraversal(head);
    //head = insertionFirst(head, 1);
    //linkedlistTraversal(head);
    
    head=inertionatIndex(head,45,5);
    linkedlistTraversal(head);

    //head=insertionEnd(head,70);
    //linkedlistTraversal(head);
    return 0;


}