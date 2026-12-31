#include<bits/stdc++.h>
using namespace std;

int f(int ind, int w, vector<int> &wt, vector<int> &val){
    if(ind == 0) {
        if(wt[0] <= w) return val[0];
        return 0;
    }

    int notTake = 0 + f(ind-1, w,wt, val);
    int take = INT_MIN;
    if(wt[ind] <= w) take = val[ind] + f(ind-1, w- wt[ind], wt, val);

    return max(take, notTake);

} 
int knapsack(vector<int> weight, vector<int> val, int n,int maxWeight){

    return f(n-1, maxWeight,weight, val);
}

int main(){
    vector<int>val = {60, 100, 120}, wt = {10, 20, 30};
    int w = 50;

    int n = val.size();
    cout <<knapsack(wt,val,n,w);

    return 0;
}