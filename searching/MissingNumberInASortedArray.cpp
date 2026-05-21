//
// Created by Ajay Singh on 22/05/26.
//

// given a sorted array of elements containing 0 to n +1, there is a missing number in the array, task is to find the missing number.
 // input arr = [0, 1,2, 4, 5]
// output = 3

#include<iostream>
#include<vector>
using namespace std;

int missingNumber(vector<int> &arr, int size) {
 int num = size;
 int start = 0;
 int end = size - 1;
 while (start <= end) {
  int mid = start + (end - start)/2;
  if (arr[mid] == mid) {
    start = mid +1;
  }else {
    num = mid;
    end = mid - 1;
  }
 }
 return num;
}



int main() {

 vector<int> v = {0, 1,2, 3,4};
 cout<<missingNumber(v, v.size());
 return 0;
}