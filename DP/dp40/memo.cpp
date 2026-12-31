// You are given an array prices where prices[i] is the price of a given stock on the ith day, and an integer fee representing a transaction fee.

// Find the maximum profit you can achieve. You may complete as many transactions as you like, but you need to pay the transaction fee for each transaction.

#include<bits/stdc++.h>
using namespace std; 

class Solution {
public:
    int f(int ind, int buy,int fee, vector<int>& prices, int n,
          vector<vector<int>>& dp) {

        if (ind >= n) return 0;

        if (dp[ind][buy] != -1)
            return dp[ind][buy];

        if (buy) {
            return dp[ind][buy] = max(
                -prices[ind] - fee + f(ind + 1, 0,fee, prices, n, dp),
                f(ind + 1, 1, fee,prices, n, dp)
            );
        }

        return dp[ind][buy] = max(
            prices[ind] + f(ind + 1, 1,fee, prices, n, dp),
            f(ind + 1, 0, fee, prices, n, dp)
        );
    }

    int maxProfit(vector<int>& prices,int fee) {

        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return f(0, 1, fee, prices, n, dp);
    }
};