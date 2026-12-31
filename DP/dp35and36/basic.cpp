// You are given an array prices where prices[i] is the price of a given stock on the ith day.

// You want to maximize your profit by choosing a single day to buy one stock and choosing a different day in the future to sell that stock.
#include<bits/stdc++.h>
using namespace std;

int f( vector<int> &price){
    int mini = price[0];
    int maxProfit = 0;
    int n = price.size();

    for(int i =1; i<= n; i++){
        int cost = price[i] - mini;
        maxProfit = max(maxProfit, cost);
        mini = min(mini, price[i]);
    }
    return maxProfit;
}