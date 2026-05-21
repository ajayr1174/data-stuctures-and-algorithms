//
// Created by Ajay Singh on 22/05/26.
//
// You are given a sorted array of integers nums and an integer target. Your task is to identify the starting and ending positions of target in the array. If target does not exist in the array, return [-1, -1].
//
// This problem requires you to find both the first and last positions of target efficiently. Ideally, you should aim to achieve this in O(log N) time complexity using an appropriate algorithm.
//
// Example 1:
//
//
// Input: nums = [5,7,7,8,8,10], target = 8
// Output: [3, 4]
// Example 2:
//
//
// Input: nums = [5,7,7,8,8,10], target = 6
// Output: [-1, -1]

#include<iostream>
#include<vector>
using namespace std;

int firstOccurrence(vector<int> &nums, int target) {
    int s = 0;
    int e = nums.size() - 1;
    int res = -1;
    while (s <= e) {
        int mid = s + (e -s)/2;
        if (nums[mid] == target) {
            res = mid;
            e = mid -1;
        }else if (nums[mid] < target) {
            s = mid + 1;
        }else {
            e = mid -1;
        }
    }
    return res;
}

int lastOccurrence(vector<int> &nums, int target) {
    int s = 0;
    int e = nums.size() - 1;
    int res = -1;
    while (s <= e) {
        int mid = s + (e -s)/2;
        if (nums[mid] == target) {
            res = mid;
            s = mid + 1;
        }else if (nums[mid] < target) {
            s = mid + 1;
        }else {
            e = mid -1;
        }
    }
    return res;
}

vector<int> searchRange(vector<int> &nums, int target){
    int firstOcc = firstOccurrence(nums, target);
    int lastOcc = lastOccurrence(nums, target);
    vector<int> result = {firstOcc, lastOcc};
    return result;
}


int main() {
    vector<int> v= {5,7,7,8,8,10};
    int target = 8;
    vector<int> res = searchRange(v, target);
    for (int re: res) {
        cout<<re<<" ";
    }
    return 0;
}