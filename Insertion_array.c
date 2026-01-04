#include<stdio.h>

void display(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}

int indexInsertion(int arr[], int size, int index, int capacity, int element){
    if(size>=capacity){
        return -1;
    }
    for(int i=size-1; i>=index;i--){
        arr[i+1]=arr[i];
    }
    arr[index]=element;
    return 1;
}
int main(){
    int arr[100]={2,5,7,9,10};
    int size=5, element=8, index=3;
    display(arr,5);
    indexInsertion(arr,size,index,100,element);
    size =size + 1;
    display(arr,size);
    return 0;
}