#include<iostream>
using namespace std;

#define Max 100;
void traverse(int arr[],int n){
    cout<<"array element :";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<"";
    }
        cout<<endl;
    }

int insertionArray(int arr[], int &n, int pos ,int val){
    if(n>=max){
        cout<<"Array overflow\n";
        return n;
    }

    if(pos<0||pos>n){
        cout<<"Invalid operation";
        return n;
    }

    for(int i=n; i>pos; i++){
        arr[i]=arr[i-1];

    }

    arr[pos]=val;
    n++;
    return n;
}