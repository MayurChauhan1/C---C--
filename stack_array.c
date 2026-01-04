#include<stdio.h>
#include<stdlib.h>

struct stack{

    int size;
    int top;
    int *arr;
};

int isFull(struct stack * ptr){
    if(ptr->top==ptr->size-1){
        return 1;
    }
    return 0;
}

int isEmpty(struct stack* ptr){
    if(ptr->top==-1){
        return 1;
    }
    return 0;
}9+947

void push(struct stack *ptr, int value){
    if(isFull(ptr)){
        printf("stack overflow %d\n",value);
    }else{
    ptr->top++;
    ptr->arr[ptr->top]=value;
    }
}
int pop(struct stack *ptr){
    if(isEmpty(ptr)){
        return -1;
    }else{
        int value = ptr->arr[ptr->top];
        ptr->top--;
        return value;
    }
}
int peek(struct stack *ptr, int i){
    int arrayind=ptr->top-i+1;
    if(arrayind<0){
        printf("not valid position for the stack\n");
        return -1;
    }else{
        return ptr->arr[arrayind];
    }
}
int stackTop(struct stack * ptr){
    return ptr->arr[ptr->top];
}
int stackBottom(struct stack * ptr){
    return ptr->arr[0];
}
int main(){

    struct stack *sp=(struct stack*)malloc(sizeof(struct stack));
    sp->size=10;
    sp->top=-1;
    sp->arr=(int*)malloc(sp->size * sizeof(int));

    printf("stack is created successfully");
    printf("befor pushing,Full:%d\n",isFull(sp));
    printf("before pushing,Empty:%d\n",isEmpty(sp));
    push(sp,10);
    push(sp,20);
    push(sp,30);
    push(sp,40);
    push(sp,50);
    push(sp,60);
    printf("after pushing,Full:%d\n",isFull(sp));
    printf("after pushing:Empty:%d\n",isEmpty(sp));

    printf("poped %d from the stack\n",pop(sp));

    for(int i=1; i<=sp->top+1;i++){
        printf("the value at position %d\n", i,peek(sp,i));
    }

    printf("top value %d\n",stackTop(sp));
    printf("top value %d\n",stackBottom(sp));
    return 0;

}