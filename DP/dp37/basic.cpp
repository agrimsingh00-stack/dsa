#include<bits/stdc++.h>
using namespace std;

int f(int ind, int buy, int cap, vector<int> &prices, int n){
    if( ind == n || cap == 0) return 0;

    if(buy == 1) 
    return max( -prices[ind] + f(ind+1,0,cap,prices,n),
                            0+ f(ind+1, 0, cap,prices,n));
    else{
    return max( prices[ind] + f(ind+1,0,cap-1,prices,n),
                            0+ f(ind+1, 0, cap,prices,n));
    }

}
int maxProfit(vector<int> &prices, int n){
    return f(0,1,2,prices,n);
}