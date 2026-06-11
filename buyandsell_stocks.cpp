#include <bits/stdc++.h>
using namespace std;

int main() {
int profit=0;

vector<int>v={};
    int mini=v[0];
    for(int i=1;i<v.size();i++){
        int cost=v[i]-mini;
        mini=min(mini,v[i]);
        profit=max(profit,cost);
    }
    cout<<profit;
    //T=O(N)

    return 0;
}