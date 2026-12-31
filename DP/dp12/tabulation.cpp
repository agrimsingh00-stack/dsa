// Time Complexity: O(N * M)
// Space Complexity: O(N * M)

#include<bits/stdc++.h>
using namespace std;

int getMaxPathSum( vector<vector<int>> &mat){
    int n = mat.size();
    int m = mat[0].size();

    vector<vector<int>> dp(n, vector<int>(m,0));

   for(int j=0; j<m; j++) dp[0][j] = mat[0][j];
   for(int i=1; i<n; i++){
    for(int j=0; j<m; j++){
        int u = mat[i][j] + dp[i-1] [j];

        int ld = mat[i][j];
        if(j-1>= 0) ld += dp[i-1] [j-1];
        else ld+= -1e9;

        int rd = mat[i][j];
        if(j+1< m) rd += dp[i-1] [j+1];
        else rd += -1e8;

        dp[i][j] = max(u, max(ld,rd));
    }
   }

   int maxi = -1e8;

    for(int j = 0; j< m; j++){
        maxi = max(maxi, dp[n-1][j]);
    }
    return maxi;
}
 int main(){
   vector<vector<int>> mat = {
        {2, 1, 3},
        {6, 5, 4},
        {7, 8, 9}
    };
    cout << getMaxPathSum(mat);

    return 0;
 }