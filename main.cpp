#include<iostream>
#include<vector>
using namespace std;

//recursive solution
// int knapsack(vector<int>&profit, vector<int>&weight, int capcity, int size) {
//     if (capcity == 0 || size == 0) return 0;
//
//     if (weight[size - 1] <= capcity) {
//         return max(profit[size - 1]+ knapsack(profit, weight, capcity - weight[size - 1], size - 1), knapsack(profit, weight, capcity, size - 1));
//     }else {
//         return knapsack(profit, weight, capcity, size - 1);
//     }
// }

int main(){
    vector<int>profit = {1,2,3};
    vector<int>weight = {4,5,1};
    int capacity = 4;

    int max_profit = knapsack(profit, weight, capacity, profit.size());
    cout<<max_profit<< " "<<endl;
}