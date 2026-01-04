#include<iostream>
using namespace std;

struct Array{
    int A[10];
    int size;
    int length;
};

void display(struct Array arr)
{
    int i;
    cout<<"Elements are\n"<<"";
    for(i=0;i<arr.length;i++){
        cout<<"%d",arr.A[i];
    }
}

int main()
{
    struct Array arr={2,4,6,8,10,12};
    display(arr);
    return 0;
}