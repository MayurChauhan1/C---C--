#include <iostream>
using namespace std;

void display(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << endl;   // Correct printing
    }
    cout << "\n" << endl;
}

int main() {
    int arr[100] = {6, 7, 8, 9, 10};
    int size = 5;
    display(arr, size);
    return 0;
}
