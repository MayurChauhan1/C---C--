#include<stdio.h>

void display(int arr[] ,int n){
    for(int i=0; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int indexDeletion(int arr[], int size, int index){
    if(index >= size || index < 0){
        return -1;
    }
    for(int i=index; i<size-1;i++){
        arr[i]=arr[i+1];
    }
}

int main(){
    int arr[100] = {10,20,30,40,50};
    int size=5;
    int index=3;
    display(arr,size);

    indexDeletion(arr,size,index);
    size = size-1;
    display(arr,size);
    return 0;
}