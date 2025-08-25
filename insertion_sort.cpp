#include <bits/stdc++.h>
using namespace std;

void printArray(int arr[], int n) {
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

void insertionSort(int arr[], int start, int end){
    for(int i=1; i<end; i++){
        int temp = arr[i];
        int j = i-1;
        while(j>=0 && arr[j]>temp){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = temp;

        // Print after each step
        cout << "After step " << i << ": ";
        printArray(arr, end);
    }
}

int main() {
    int size;
    cout<<"Number of elements: ";
    cin>>size;
    int arr[size];
    
    cout<<"Enter the elements: ";
    for(int i=0; i<size; i++){
        cin>>arr[i];
    }
    
    cout<<"Original List: ";
    printArray(arr, size);
    
    insertionSort(arr, 0, size);
    
    cout<<"Sorted List: ";
    printArray(arr, size);
    
    return 0;
}
