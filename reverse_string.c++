#include<iostream>
#include<cstring>
using namespace std;

//with library swap
void reverseString(char * str){
    int i=0;
    int j=strlen(str)-1;

    while(i<j){
        swap(str[i],str[j]);
        i++;
        j--;
    }
}
//with xor
void reverseStrings(char* str){
    int i=0;
    int j=strlen(str)-1;

    while(i<j){
        str[i]=str[i]^str[j];
        str[j]=str[i]^str[j];
        str[i]=str[i]^str[j];
        i++;
        j--;
    }
}
//with pointer

void revsrtring(char * str){
    char *start=str;
    char *end=str + strlen(str)-1;
    char temp;

    while(start<end){
        temp=*start;
        *start=*end;
        *end=*temp;
        start++;
        end--;
    }
    
}
int main(){
    char str[]="Mayur";
    reverseString(str);
    cout<<"Reverse String:"<<str<<endl;
    return 0;
}