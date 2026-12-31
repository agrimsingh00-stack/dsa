//  time com : n* target
// space comp : O(target)
#include<bits/stdc++.h>
using namespace std;

bool subSetSumToK(int n, int k, vector<int> &arr){
    vector<bool> prev(k+1, 0) , curr(k+1,0);
    prev[0] =curr[0] = true;

    if (arr[0] <= k) prev[arr[0]] = true;

    for(int ind =1; ind< n; ind++){
        for(int target = 1; target <=k; target++){

            bool notTake = prev[target];

            bool take = false;
            if(arr[ind] <= target) take = prev[target- arr[ind]];

            curr[target] = take | notTake;
            }
            prev = curr;
        }
        return prev[k];

}

int main(){
    vector<int> arr = {1,2,3,4};
    int n = arr.size();
    cout << subSetSumToK(n, 4,arr);

    return 0;
}