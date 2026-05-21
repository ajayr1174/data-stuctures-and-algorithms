//
// Created by Ajay Singh on 22/05/26.
//
#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int>arr, int size, int target) {
    int keyIndex = -1;
    int start = 0;
    int end = size - 1;
    while (start <= end) {
        int mid = start + (end - start)/2;
        if (arr[mid] == target) {
            return mid;
        }else if (arr[mid] > target) {
            start = mid +1;
        }else {
            end = mid -1;
        }
    }

    return keyIndex;
}


int main() {
    vector<int> v = {5,4,3,2,1};
    cout<<binarySearch(v, v.size(), 5);
    return 0;

}