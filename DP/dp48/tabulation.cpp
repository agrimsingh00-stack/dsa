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
    int dp[n][n];
    for(int i=0; i< n; i++) dp[i][i] =0;

    for(int i = n-1; i>=1; i--){
        for(int j= i+1; j <n; j++){
            int mini = 1e9;
            for(int k = i; k< j ; k++){
                int step = arr[i-1]* arr[k]* arr[j] + dp[i][k] + dp[k+1][j];
                if(step < mini) mini = step;
            }
            dp[i][j] = mini;
        }
    }
    return dp[1][n-1];
}
