#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int n = prices.size();
        
        vector<int> after(3, 0);
        vector<int> cur(3, 0);
        vector<int> after2 (3, 0);
        for(int ind = n-1 ;ind>=0; ind--){
            for(int buy = 0; buy <=1 ;buy++){
                if (buy) {
                    cur[buy] = max(-prices[ind] + after[ 0],after[1]);
                }

                else{
                    cur[buy] = max(prices[ind] + after2 [1],after[0]);
                }
            }
            after2 = after;
            after =cur;
        }

        return after[1];
    }
};