//
// Created by Ajay Singh on 20/05/26.
//
#include<iostream>
#include<vector>
using namespace std;

bool customComp(vector<int> &a, vector<int> &b) {
    return a[1] < b[1];
}

int main() {
    vector<vector<int>> v = {{0,11}, {0,22}, {0,44}, {1, 33}, {1,34}};
    sort(v.begin(), v.end(), customComp);
    for(int i = 0; i< v.size(); i++) {
        cout<<v[i][0]<<" "<<v[i][1]<<"\n";
    }
    return 0;
}