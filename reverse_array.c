#include<stdio.h>

void display(int arr[] ,int n){
    for(int i=0; i<n ; i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int reversearray(int arr[], int size ){
    int *start= arr;
    int *end= arr + size-1;
    int temp;
    
    while(start<end){
        temp=*start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }

}

int main(){
    int arr[100] = {10,20,30,40,50};
    int size=5;
    display(arr,size);

    reversearray(arr,size);
    display(arr,size);
     return 0;
}