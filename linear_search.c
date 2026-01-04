#include<stdio.h>

int linearSearch(int arr[], int size, int element){
    for(int i=0; i<size;i++){
        if(arr[i]==element){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[]={2,3,4,6,7,8,9,10};
    int size=sizeof(arr)/sizeof(int);
    int element=4;
    int index=linearSearch(arr,size,element);
    printf("The element %d fount at index %d\n",element,index);
    return 0;

}