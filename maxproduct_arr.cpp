#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int>v={};
    int maxi=INT_MIN;
    int prefix=1;
    int suffix=1;
    for(int i=0;i<v.size();i++){
        if(prefix==0) prefix=1;
        if(suffix==0) suffix=1;
        prefix*=v[i];
        suffix*=v[v.size()-i-1];
        maxi=max(maxi,max(prefix,suffix));
    }
    cout<<"maximum :"<<maxi;

    
    return 0;
}

