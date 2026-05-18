//
// Created by Ajay Singh on 19/05/26.
//
#include<iostream>
#include<vector>
using namespace std;

void bubbleSort(vector<int> &arr, int size) {

}

int main() {
    vector<int> v = {5,4,3,2,1};
    bubbleSort(v, v.size());
    for(int i = 0 ; i < v.size(); i++)
        cout<<v[i]<<" ";
    return 0;
}