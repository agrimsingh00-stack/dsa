// you are given an array containing N non- negative integer .
// your task is to partition this array into subsets such that the
//  absulute difference between subset sums is minimum 

#include<bits/stdc++.h>
using namespace std;

int minSubsetSumDifference(vector<int> &arr,int n){

    int totSum = 0;
    for(int i=0; i<n; i++) totSum += arr[i];
    
    int k = totSum;
    vector<bool> prev(k+1, 0) , curr(k+1,0);
    prev[0] =curr[0] = true;

    if (arr[0] <= k) prev[arr[0]] = true;

    for(int ind =1; ind< n; ind++){
        for(int target = 1; target <=k; target++){

            bool notTake = prev[target];

            bool take = false;
            if(arr[ind] <= target) take = prev[target- arr[ind]];

            curr[target] = take | notTake;
            }
            prev = curr;
        }
    int mini = 1e9;
    for(int s1 =0 ; s1<= totSum/2; s1++){
       if( prev[s1] == true) {
            int s2 = totSum - s1;
            mini = min(mini, abs(s2-s1));
       }
    }
    return mini;
}