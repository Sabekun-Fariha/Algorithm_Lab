#include <bits/stdc++.h>
using namespace std;

void printArray(const vector<int>& arr) {
    for(int x : arr) cout << x << " ";
    cout << endl;
}

int partition(vector<int> &arr, int start, int end){
    int id = start-1;
    int pivot = arr[end];
   
    for(int j = start; j<end; j++){
        if(arr[j] < pivot){
            id++;
            swap(arr[j], arr[id]);
        }
    }
    id++;
    swap(arr[end], arr[id]);

    // Print array after partition step
    cout << "After partitioning with pivot " << pivot << ": ";
    printArray(arr);

    return id;
}

void quicksort(vector<int> &arr, int start, int end){
    if(start < end){
        int pivIdx = partition(arr, start, end);
        quicksort(arr, start, pivIdx-1);
        quicksort(arr, pivIdx+1, end);
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements: ";
    for(int i=0; i<n; i++){
        cin >> arr[i];
    }

    cout << "Original: ";
    printArray(arr);

    quicksort(arr, 0, arr.size()-1);
   
    cout << "Sorted: ";
    printArray(arr);

    return 0;
}
