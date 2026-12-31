
//  time com: 3^n;

#include<bits/stdc++.h>
using namespace std;

int f(int i, int j, vector<vector<int>> &mat){
    if( j<0 || j>= mat[0].size()) return -1e8;
    if( i== 0) return mat[i][j];

    int u = mat[i][j] + f(i-1, j, mat);
    int ld = mat[i][j] + f(i-1, j-1,mat);
    int rd = mat[i][j] + f(i-1, j+1, mat);

    return  max(u, max(ld, rd));
}

int getMaxPathSum( vector<vector<int>> &mat){
    int n = mat.size();
    int m = mat[0].size();

    int maxi = -1e8;

    for(int j = 0; j< m; j++){
        maxi = max(maxi, f(n-1, j, mat));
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