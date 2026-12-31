#include<bits/stdc++.h>
using namespace std;
// largest increasing sunsequence

int lis(int arr[], int n){
    vector<int> dp(n,1);
    int maxi = 1;
    for(int i=1; i<n; i++){
        for(int prev =0; prev< i; prev++){
            if(arr[prev] < arr[i]){
                dp[i] = max( dp[i], dp[prev] +1);
            }
        }
        maxi = max(maxi, dp[i]);
    }
    return maxi;
}