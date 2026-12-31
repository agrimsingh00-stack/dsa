// you are given an array/list 'ARR' of 'N' positive ans an integer 'K' . your task is to cheack if there exists a subser in "ARR" with a sum equal to "k" 

#include<bits/stdc++.h>
using namespace std;

bool f(int ind, int target, vector<int> &arr){
    if(target == 0) return true;
    if(ind == 0) return (arr[0] == target);

    bool notTake = f(ind -1, target, arr);

    bool take = false;
    if(arr[ind] <= target) take = f(ind-1, target- arr[ind], arr);

    return take | notTake;
}

bool subSetSumToK(int n, int k, vector<int> &arr){
    return f(n-1, k, arr);

}

int main(){
    vector<int> arr = {1,2,3,4};
    int n = arr.size();
    cout << subSetSumToK(n, 4,arr);

    return 0;
}