
#include<bits/stdc++.h>
using namespace std;

int nonAdjacent(vector<int>& a) {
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

    int main(){
        vector<int> a = {2,1,4,9};

        cout << nonAdjacent(a);

        return 0;
    }