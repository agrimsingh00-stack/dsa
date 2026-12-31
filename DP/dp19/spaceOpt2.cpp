//  space opt in single array;

#include<bits/stdc++.h>
using namespace std;


int knapsack(vector<int> wt, vector<int> val, int n,int maxWeight){
    vector<int> prev(maxWeight+1);

    for(int w = wt[0] ; w<=maxWeight; w++) prev[w] = val[0];
    
    for(int ind=1; ind< n;ind++){
        for(int w= maxWeight ; w>=0 ;w--){
            int notTake = 0 + prev[w];
            int take = INT_MIN;
            if(wt[ind] <= w) take = val[ind] + prev[w- wt[ind]];

            prev[w] = max(take, notTake);
        }
    }
    return prev[maxWeight];
}

int main(){
    vector<int>val = {60, 100, 120}, wt = {10, 20, 30};
    int w = 50;

    int n = val.size();
    cout <<knapsack(wt,val,n,w);

    return 0;
}