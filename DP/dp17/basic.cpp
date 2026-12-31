// you are given an array of positive integer ans you have to tell how many different ways of selecting the elements from the array are there such that the sum of chosen elements is equal to the target num;

#include<bits/stdc++.h>
using namespace std;

int f(int ind,int sum, vector<int> &num){
    if(sum ==0 ) return 1;
    if(ind == 0) return num[0] == sum;

    int notTake = f(ind-1, sum, num);
    int take =0;
    if(num[ind] <=sum)
    take = f(ind-1, sum- num[ind],num);

    return take + notTake;

}

int findWays(vector<int> &num, int tar){
    int n = num.size();
    return f(n-1, tar, num);

}
int main(){
    vector<int> num = {2,3,3,3,4,5};
    int n = num.size();
    cout << findWays(num, 6);

    return 0;
}