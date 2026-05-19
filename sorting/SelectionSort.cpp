//
// Created by Ajay Singh on 20/05/26.
//
#include<iostream>
#include<vector>
using namespace std;


void selectionSort(vector<int> & arr, int size) {
    for (int j = 0; j< size-1; j++) {
    int minIndex = j;
        for (int i = j+1 ; i< size; i++) {
            if (arr[i] < arr[minIndex]) {
                minIndex  = i;
            }
        }
        swap(arr[j], arr[minIndex]);
    }

}




int main() {
    vector<int> v = {5,4,3,2,1};
    selectionSort(v, v.size());
    for(int i = 0 ; i < v.size(); i++)
        cout<<v[i]<<" ";
    return 0;
}