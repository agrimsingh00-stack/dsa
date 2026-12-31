#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, vector<int>& arr){
    if(i == j) return 0;

    int mini = 1e9;
    for(int k = i; k< j ; k++){
        int step = arr[i-1]* arr[k]* arr[j] + f(i, k,arr) + f(k+1,j, arr);
        if(step < mini) mini = step;
    }
    return mini;
}
int mcp(vector<int> &arr,int n){
    return f(1,n-1,arr);
}
