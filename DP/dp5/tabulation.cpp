
#include<bits/stdc++.h>
using namespace std;

int nonAdjacent(vector<int>& a) {
        int n= a.size();
        if(n == 0) return 0;

        vector<int> dp(n,0);

        dp[0] = a[0];
        int neg = 0;

        for(int i =1; i<n; i++){
            int take = a[i] ;
            if(i>1) take += dp[i-2];
            int  nonTake = 0 + dp[i-1];

            dp[i] =  max(take, nonTake);
        }
        return dp[n-1];
    }

    int main(){
        vector<int> a = {2,1,4,9};

        cout << nonAdjacent(a);

        return 0;
    }