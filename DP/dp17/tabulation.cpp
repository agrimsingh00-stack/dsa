
#include<bits/stdc++.h>
using namespace std;

int findWays(vector<int> &num, int tar){
    int n = num.size();
    vector<vector<int>> dp(n, vector<int>(tar+1, 0));

    for(int i=0; i<n; i++) dp[i][0] =1;
    if(num[0] <= tar) dp[0][num[0]] = 1;

    for(int ind =1; ind < n; ind++){
        for(int sum =0; sum <= tar; sum++){
    
            int notTake = dp[ind-1][sum];
            int take =0;
            if(num[ind] <=sum)
            take = dp[ind-1][sum -  num[ind]];

           dp[ind][sum] = take + notTake;
        }
    }
    return dp[n-1][tar];

}
int main(){
    vector<int> num = {2,3,3,3,4,5};
    int n = num.size();
    cout << findWays(num, 7);

    return 0;
}