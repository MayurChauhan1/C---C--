#include<stdio.h>
#include<stdlib.h>

struct array{
    int A[10];
    int size;
    int length;
};

void Display(struct array arr){
    printf("\n elements are:\n");
    for(int i=0; i<arr.length; i++){
        printf(" %d ",arr.A[i]);
    }
}

void insert(struct array *arr , int index, int x){
    if(index>=0 && index<=arr->length){
        for(int i=arr->length; i>index; i--)
            arr->A[i]=arr->A[i-1];
            arr->A[index]=x;
            arr->length++;
        
    }
    
}

int delet(struct array *arr, int index){
    int x;
    if(index >=0 && index < arr->length ){
        x=arr->A[index];
        for(int i=index;i<arr->length-1;i++)
        arr->A[i]=arr->A[i+1];
        arr->length--;
        return x;
    }
    return 0;
}

int main()
{
    struct array arr={{2,4,6,8,10,12},10,6};
    insert(&arr,3,7);
    printf("%d\n",delet(&arr,0));
    Display(arr);
    return 0;
}