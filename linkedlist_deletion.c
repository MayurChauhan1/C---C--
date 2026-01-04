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
    printf("\n");
}

struct node* deletionFisrt(struct node*head){
    struct node* ptr=head;
    head=head->next;
    free(ptr);
    return head;
}
struct node* deletionlast(struct node *head){
    struct node*p=head;
    struct node*q=head->next;
    while(q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    p->next=NULL;
    free(q);
    return head;
}
struct node* deletionatindex(struct node *head, int index){
    struct node*p=head;
    struct node*q=head->next;
    for(int i=0; i<index-1; i++){
        p=p->next;
        q=q->next;
    }
    p->next=q->next;
    free(q);
    return head;
}
struct node* deletionATvalue(struct node *head , int value){
    struct node *p=head;
    struct node *q=head->next;
    while(q->data!=value && q->next!=NULL){
        p=p->next;
        q=q->next;
    }
    if(q->data==value){
        p->next=q->next;
        free(q);
        return head;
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
    printf("linked list:\n");
    linkedlistTraversal(head);

    //head=deletionFisrt(head);
    //linkedlistTraversal(head);
    
    //head=deletionlast(head);
    //linkedlistTraversal(head);

    //head=deletionatindex(head,3);
    //linkedlistTraversal(head);

    head=deletionATvalue(head,60);
    linkedlistTraversal(head);

    return 0;

}