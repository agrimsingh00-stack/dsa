
// You are a professional robber planning to rob houses along a street. Each house has a certain amount of money stashed. All houses at this place are arranged in a circle. That means the first house is the neighbor of the last one. Meanwhile, adjacent houses have a security system connected, and it will automatically contact the police if two adjacent houses were broken into on the same night.

#include<bits/stdc++.h>
using namespace std;

long long int nonAdjacent(vector<int>& a) {
        int n= a.size();
        if(n == 0) return 0;

        int prev = a[0];
        int prev2 = 0;

        for(int i =1; i<n; i++){
            int take = a[i] ; 
            if(i>1) take += prev2;
            int  nonTake = 0 + prev;  
 
            int curi =  max(take, nonTake);

            prev2 = prev;
            prev = curi;
        }
        return prev;
    }

    long long int houseRobber(vector<int> & valueInHouse){
        vector<int> temp1, temp2;
        int n = valueInHouse.size();
        if(n ==1) return valueInHouse[0];

        for(int i =0; i<n; i++){
            if(i != 0) temp1.push_back(valueInHouse[i]);
            if(i != n-1) temp2.push_back(valueInHouse[i]);
        }
        return max(nonAdjacent(temp1), nonAdjacent(temp2));
    }

    int main(){
        vector<int> a = {2,1,4,9};

        cout << houseRobber(a);

        return 0;
    }