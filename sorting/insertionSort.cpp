//
// Created by Ajay Singh on 18/05/26.
//

#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int> &arr, int size) {
    // iterating over the vector from first index assuming item at index 0 is already sorted
    for (int i = 1; i< size; i++) {
        int key = arr[i];
        int j = i -1;
        // checking all the items on the left of the ith index and placing it to correct position.

        while (j>=0 && arr[j] > key) {
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}




int main() {
    vector<int> v = {5,4,3,2,1};
    insertionSort(v, v.size());
    for(int i = 0 ; i < v.size(); i++)
        cout<<v[i]<<" ";
    return 0;
}