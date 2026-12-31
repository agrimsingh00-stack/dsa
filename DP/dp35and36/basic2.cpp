// You are given an integer array prices where prices[i] is the price of a given stock on the ith day.

// On each day, you may decide to buy and/or sell the stock. You can only hold at most one share of the stock at any time.
//  However, you can sell and buy the stock multiple times on the same day, ensuring you never hold more than one share of the stock.

#include<bits/stdc++.h>
using namespace std;

long f(int ind, int buy, long* value, int n){
    if(ind == n) return 0;

    long profit = 0;
    if(buy){
        profit = max(-value[ind] + f(ind+1, 0, value,n),
         0+ f(ind+1, 1,value,n));

    }
    else{
        profit = max( value[ind] + f(ind+1, 1,value,n),
         0+ f(ind+1, 0,value, n));
    }

    return profit;
}

long maxProfit(long * value, int n){
    return f(0,1,value,n);
}