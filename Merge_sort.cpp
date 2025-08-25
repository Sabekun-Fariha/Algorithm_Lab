#include <bits/stdc++.h>
using namespace std;

void printArray(const vector<int>& arr) {
    for(int x : arr) cout << x << " ";
    cout << endl;
}

void merge(vector<int> &arr, int start, int mid, int end){
    int i = start, j = mid+1;
    vector<int> temp;
    while(i<=mid && j<=end){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
   
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
   
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
   
    for(int k=0; k<temp.size(); k++){
        arr[start+k] = temp[k];
    }

    // Print array after each merge step
    cout << "After merging from index " << start << " to " << end << ": ";
    printArray(arr);
}

void mergeSort(vector<int> &arr, int start, int end){
    if(start < end){
        int mid = (start+end)/2 ;
       
        mergeSort(arr, start, mid);
        mergeSort(arr, mid+1, end);
       
        merge(arr, start, mid, end);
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

    cout << "Original Array: ";
    printArray(arr);
   
    mergeSort(arr, 0, arr.size()-1);
   
    cout << "Sorted Array: ";
    printArray(arr);

    return 0;
}
