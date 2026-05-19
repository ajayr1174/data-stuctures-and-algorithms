//
// Created by Ajay Singh on 19/05/26.
//
#include<iostream>
#include<vector>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}
void bubbleSort(vector<int> &arr, int size) {
// compare the adjacent elements and swap the positions of the elements
    for (int i = 0 ; i< size; i++) {
        for (int j = i+1; j< size; j++ ) {
            if (arr[i] > arr[j]) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

int main() {
    vector<int> v = {5,4,3,2,1};
    bubbleSort(v, v.size());
    for(int i = 0 ; i < v.size(); i++)
        cout<<v[i]<<" ";
    return 0;
}